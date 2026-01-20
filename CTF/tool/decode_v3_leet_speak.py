#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""
ctf_decode_tryall_hints.py
- "ลองทุกแบบ" (ตามลิสต์ที่คุณให้) แบบหลายเลเยอร์ (BFS)
- "พิมพ์เฉพาะ" ผลลัพธ์ที่ตรง hint เท่านั้น (ทั้ง text/bytes)
- ไม่ใช้ scoring เป็นตัวคัดเลือก (แต่มี "cap" กันระเบิด + XOR brute จะมีคะแนน/limit เล็กน้อยเพื่อไม่บวม)
- ใส่ text ในโค้ดได้เลย

วิธีใช้:
  1) แก้ text = "..."
  2) แก้ HINT_* ให้ตรงที่ต้องการ (เช่น b"B@by")
  3) รัน: python ctf_decode_tryall_hints.py

หมายเหตุ:
- Base92 มีหลายเวอร์ชันมาก โค้ดนี้ใส่ 1 variant ที่พบใช้บ่อยใน CTF (7-bit packing printable set)
- XOR brute (single-byte + multi-byte สั้น) ใส่ cap ไว้ เพื่อไม่ให้ค้างนาน
"""

import base64
import binascii
import codecs
import gzip
import html
import json
import re
import string
import unicodedata
import zlib
import string
from dataclasses import dataclass
from typing import Callable, Dict, List, Optional, Tuple, Union
from collections import deque
from itertools import product

# -------------------------
# EDIT: input + hints
# -------------------------

text = "TDMzVA=="

LAYERS = 2

HINT_TEXT_PATTERNS = [
    r"(?i)wtctt2025\{",
    r"(?i)csg_flag\{",
    r"(?i)flag\{",
    r"(?i)ctf\{",
    r"picoCTF\{",
    r"(?i)decode",
    r"(?i)base",
]

USE_GENERAL_KEYWORDS = True  # เปลี่ยนเป็น False เพื่อปิด

GENERAL_CTF_KEYWORDS = [
    r"secret", 
    r"admin", 
    r"password", 
    r"passwd", 
    r"root",
    r"hack",  
    r"leet", 
    r"ident", 
    r"token",
    r"key", 
    r"cipher", 
    r"shadow", 
    r"user", 
    r"hidden"
]

HINT_BYTES_SUBSTR = [
    b"wtctt2025{",
    b"csg_flag{",
    b"flag{",
    b"ctf{",
    b"picoctf{",
    b"decode",
    b"base",
]

# -------------------------
# ENGINE LIMITS (avoid blowups)
# -------------------------


MAX_VISITED = 250000
MAX_QUEUE = 250000
MAX_PRINT = 5000

# BFS expansion caps per node (avoid combinatorial explosion)
MAX_NEXT_INPUTS_PER_CANDIDATE = 6
MAX_CANDIDATES_PER_NODE = 4000  # after dedupe
MAX_CHILDREN_PER_NODE = 1200    # enqueue cap per node

# XOR brute caps
XOR_SINGLEBYTE_LIMIT = 256      # fixed
XOR_MULTIBYTE_KEYS = [2, 3, 4]  # key lengths to try
XOR_MULTIBYTE_KEYSPACE = "0123456789abcdef"  # reduce keyspace (CTF-ish). Change to full range if you want.
XOR_MULTIBYTE_MAX_KEYS_PER_LEN = 800  # cap per key length

# Affine / Rail fence caps
RAIL_FENCE_MAX = 8

PRINT_MAX_CHARS = 3000
PRINT_MAX_BYTES_REPR = 200


# -------------------------
# Utilities
# -------------------------

PRINTABLE_BYTES = set(bytes(string.printable, "ascii")) | {0x09, 0x0A, 0x0D}

def normalize_input(s: str) -> str:
    return s.strip("\ufeff").strip()

def safe_decode_bytes(b: bytes) -> str:
    return b.decode("utf-8", errors="backslashreplace")

def safe_repr_bytes(b: bytes, max_len: int = PRINT_MAX_BYTES_REPR) -> str:
    if len(b) <= max_len:
        return repr(b)
    return repr(b[:max_len]) + f"...(len={len(b)})"

def looks_like_text(b: bytes, min_ratio: float = 0.85) -> bool:
    if not b:
        return False
    ok = sum(ch in PRINTABLE_BYTES for ch in b)
    return (ok / len(b)) >= min_ratio

def try_json_pretty(s: str) -> Optional[str]:
    try:
        obj = json.loads(s)
        return json.dumps(obj, ensure_ascii=False, indent=2)
    except Exception:
        return None

# เพิ่ม Import ด้านบน
import string

# 1. สร้างตารางแปลง Leet Speak
LEET_MAP = {
    '4': 'a', '@': 'a',
    '3': 'e',
    '1': 'i', '!': 'i', '|': 'i',
    '0': 'o',
    '7': 't', '+': 't',
    '5': 's', '$': 's',
    '8': 'b',
    '9': 'g',
    '6': 'g',
    '2': 'z'
}

def decode_leet(s: str) -> Tuple[str, List[str]]:
    """แปลง Leet speak และคืนค่า (ผลลัพธ์, ขั้นตอนการแปลง)"""
    res = []
    changes = []
    for ch in s:
        lower_ch = ch.lower()
        if lower_ch in LEET_MAP:
            target = LEET_MAP[lower_ch]
            res.append(target)
            changes.append(f"'{ch}'->'{target}'")
        else:
            res.append(ch)
    
    final_str = "".join(res)
    return final_str, changes

def smart_decode_leet(s: str) -> str:
    """แปลง Leet Speak เบื้องต้นเพื่อใช้ในการเช็ค Hint เท่านั้น"""
    res = []
    for ch in s.lower():
        res.append(LEET_MAP.get(ch, ch))
    return "".join(res)

def contains_hint_text(s: str) -> bool:
    if not s: return False
    
    # รวมลิสต์คำค้นหา
    search_patterns = list(HINT_TEXT_PATTERNS)
    if USE_GENERAL_KEYWORDS:
        search_patterns.extend(GENERAL_CTF_KEYWORDS)
    
    # 1. เช็คแบบตรงตัว (Case-Insensitive)
    for pat in search_patterns:
        if re.search(pat, s, re.IGNORECASE):
            return True
            
    # 2. ลองแปลง Leet แล้วเช็คอีกรอบ (เพื่อให้ d3c0de เจอ decode)
    leet_s = smart_decode_leet(s)
    if leet_s != s.lower():
        for pat in search_patterns:
            # แปลง pattern เป็นคำปกติ (เช่น d[e3]c[o0]d[e3] -> decode) เพื่อเช็คกับ leet_s
            # หรือเช็คแบบง่ายๆ ด้วยการหา substring
            clean_pat = re.sub(r'\[.*?\]', 'x', pat) # ลดรูป pattern (คร่าวๆ)
            if re.search(pat, leet_s, re.IGNORECASE):
                return True
    return False



def contains_hint_bytes(b: bytes) -> bool:
    low = b.lower()
    for sub in HINT_BYTES_SUBSTR:
        if sub.lower() in low:
            return True
    return False

PRINTED = 0

def print_hit(chain: List[str], kind: str, payload: Union[str, bytes], note: str = ""):
    global PRINTED
    PRINTED += 1

    print(f"\n[ FIND #{PRINTED} ] " + " » ".join(chain))
    if note:
        print(f" 📝 Note: {note}")
    # print("─" * 60)

    if kind == "text":
        out = payload
        # ถ้าเป็น Leet Speak ให้พิมพ์คำแปลกำกับไว้ด้วย
        leet_ver, _ = decode_leet(str(out))
        if leet_ver != str(out).lower():
            print(f"  ✨ Result: {out}  (Leet: {leet_ver})")
        else:
            print(f"  ✨ Result: {out}")
    else:
        b = payload
        s = safe_decode_bytes(b)
        print(f"  ✨ Result: {s}")
        print(f"  📦 Raw Bytes: {safe_repr_bytes(b)}")
    print("─" * 60 + "\n")



@dataclass
class Candidate:
    method: str
    data_text: Optional[str] = None
    data_bytes: Optional[bytes] = None
    note: str = ""


# เพิ่มไว้ด้านบนสุดของไฟล์
GLOBAL_PRINTED_RESULTS = set()

def maybe_print_hit(chain: List[str], c: Candidate):
    # สร้างเป้าหมายที่จะตรวจสอบ
    text_to_check = ""
    if c.data_text:
        text_to_check = c.data_text
    elif c.data_bytes:
        text_to_check = safe_decode_bytes(c.data_bytes)

    if not text_to_check: return

    # --- ส่วนที่เพิ่มเข้ามา: กันพิมพ์ซ้ำหน้าจอ ---
    res_hash = hash(text_to_check.strip())
    if res_hash in GLOBAL_PRINTED_RESULTS:
        return # ถ้าเคยพิมพ์ข้อความนี้ไปแล้ว ไม่ต้องพิมพ์อีก
    # ---------------------------------------

    is_hint = contains_hint_text(text_to_check)
    if is_hint:
        GLOBAL_PRINTED_RESULTS.add(res_hash) # จำไว้ว่าพิมพ์แล้ว
        print_hit(chain, "bytes" if c.data_bytes else "text", c.data_bytes or c.data_text, c.note)

# -------------------------
# Decoders: text -> text/bytes
# -------------------------


def dec_leetspeak(s: str) -> Optional[Candidate]:
    """Candidate function สำหรับลองถอด Leet speak"""
    decoded, steps = decode_leet(s)
    if decoded.lower() == s.lower():
        return None
    
    return Candidate(
        "Leet Speak Decoder", 
        data_text=decoded, 
        note=f"Original: {s} | Steps: {', '.join(steps[:5])}{'...' if len(steps)>5 else ''}"
    )

def dec_reverse(s: str) -> Optional[Candidate]:
    if not s:
        return None
    r = s[::-1]
    return Candidate("Reverse", data_text=r) if r != s else None

def dec_url(s: str) -> Optional[Candidate]:
    import urllib.parse
    try:
        u = urllib.parse.unquote(s)
        return Candidate("URL decode", data_text=u) if u != s else None
    except Exception:
        return None

def dec_html_entities(s: str) -> Optional[Candidate]:
    try:
        u = html.unescape(s)
        return Candidate("HTML entity decode", data_text=u) if u != s else None
    except Exception:
        return None

def dec_nfkc(s: str) -> Optional[Candidate]:
    if not s:
        return None
    n = unicodedata.normalize("NFKC", s)
    return Candidate("Unicode NFKC (fullwidth->ascii)", data_text=n) if n != s else None

def dec_hex(s: str) -> Optional[Candidate]:
    t = re.sub(r"[\s:,_-]", "", s)
    if not t or any(ch not in "0123456789abcdefABCDEF" for ch in t):
        return None
    if len(t) % 2 != 0:
        return None
    try:
        return Candidate("Hex", data_bytes=binascii.unhexlify(t))
    except Exception:
        return None

def dec_base32(s: str) -> Optional[Candidate]:
    t = s.strip()
    if not t:
        return None
    try:
        raw = base64.b32decode(t.upper(), casefold=True)
        return Candidate("Base32", data_bytes=raw)
    except Exception:
        return None

def _b64_variants(s: str) -> List[str]:
    """
    std + urlsafe + broken padding variants:
    - original
    - strip whitespace
    - add padding 0..3
    - urlsafe translate
    """
    t0 = "".join(s.strip().split())
    if not t0:
        return []
    vars_ = set()
    for t in [t0, t0.replace("-", "+").replace("_", "/")]:
        for pad in range(0, 4):
            vars_.add(t + ("=" * pad))
    return list(vars_)

def dec_base64_all(s: str) -> List[Candidate]:
    out = []
    for t in _b64_variants(s):
        try:
            raw = base64.b64decode(t, validate=False)
            out.append(Candidate("Base64 (std/urlsafe/brokenpad)", data_bytes=raw, note=f"variant={t[:24]}..."))
        except Exception:
            pass
    return out

def dec_b85(s: str) -> Optional[Candidate]:
    t = s.strip()
    if not t:
        return None
    try:
        return Candidate("Base85 (b85)", data_bytes=base64.b85decode(t))
    except Exception:
        return None

def dec_a85(s: str) -> Optional[Candidate]:
    t = s.strip()
    if not t:
        return None
    try:
        return Candidate("Ascii85 (a85)", data_bytes=base64.a85decode(t, adobe=False, ignorechars=b" \t\r\n"))
    except Exception:
        return None

# Z85 (ZeroMQ)
Z85_ALPHABET = "0123456789abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ.-:+=^!/*?&<>()[]{}@%$#"
Z85_INV = {c: i for i, c in enumerate(Z85_ALPHABET)}

def dec_z85(s: str) -> Optional[Candidate]:
    t = "".join(ch for ch in s.strip() if not ch.isspace())
    if not t or len(t) % 5 != 0:
        return None
    if any(ch not in Z85_INV for ch in t):
        return None
    try:
        out = bytearray()
        for i in range(0, len(t), 5):
            v = 0
            for ch in t[i:i+5]:
                v = v * 85 + Z85_INV[ch]
            out.extend(v.to_bytes(4, "big"))
        return Candidate("Z85", data_bytes=bytes(out))
    except Exception:
        return None

# Base45 (RFC 9285)
B45_ALPHABET = "0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZ $%*+-./:"
B45_INV = {c: i for i, c in enumerate(B45_ALPHABET)}

def dec_base45(s: str) -> Optional[Candidate]:
    t = "".join(ch for ch in s.strip() if not ch.isspace())
    if not t:
        return None
    if any(ch not in B45_INV for ch in t):
        return None
    try:
        vals = [B45_INV[ch] for ch in t]
        out = bytearray()
        i = 0
        while i < len(vals):
            if i + 2 < len(vals):
                x = vals[i] + vals[i+1] * 45 + vals[i+2] * 45 * 45
                if x > 0xFFFF:
                    return None
                out.extend(x.to_bytes(2, "big"))
                i += 3
            elif i + 1 < len(vals):
                x = vals[i] + vals[i+1] * 45
                if x > 0xFF:
                    return None
                out.append(x)
                i += 2
            else:
                return None
        return Candidate("Base45", data_bytes=bytes(out))
    except Exception:
        return None

# Base58 / Base62
B58_ALPHABET = "123456789ABCDEFGHJKLMNPQRSTUVWXYZabcdefghijkmnopqrstuvwxyz"
B58_INV = {c: i for i, c in enumerate(B58_ALPHABET)}

def dec_base58(s: str) -> Optional[Candidate]:
    t = "".join(s.strip().split())
    if not t or any(ch not in B58_INV for ch in t):
        return None
    try:
        num = 0
        for ch in t:
            num = num * 58 + B58_INV[ch]
        n_pad = len(t) - len(t.lstrip("1"))
        raw = num.to_bytes((num.bit_length() + 7) // 8, "big") if num else b""
        return Candidate("Base58", data_bytes=b"\x00" * n_pad + raw)
    except Exception:
        return None

B62_ALPHABET = "0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz"
B62_INV = {c: i for i, c in enumerate(B62_ALPHABET)}

def dec_base62(s: str) -> Optional[Candidate]:
    t = "".join(s.strip().split())
    if not t or any(ch not in B62_INV for ch in t):
        return None
    try:
        num = 0
        for ch in t:
            num = num * 62 + B62_INV[ch]
        raw = num.to_bytes((num.bit_length() + 7) // 8, "big") if num else b""
        return Candidate("Base62", data_bytes=raw)
    except Exception:
        return None

# Base91
B91_ALPHABET = (
    "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789"
    "!#$%&()*+,./:;<=>?@[]^_`{|}~\""
)
B91_INV = {c: i for i, c in enumerate(B91_ALPHABET)}

def dec_base91(s: str) -> Optional[Candidate]:
    t = "".join(s.strip().split())
    if not t or any(ch not in B91_INV for ch in t):
        return None
    try:
        b = 0
        n = 0
        v = -1
        out = bytearray()
        for ch in t:
            c = B91_INV[ch]
            if v < 0:
                v = c
            else:
                v += c * 91
                b |= v << n
                n += 13 if (v & 8191) > 88 else 14
                while n > 7:
                    out.append(b & 255)
                    b >>= 8
                    n -= 8
                v = -1
        if v >= 0:
            b |= v << n
            n += 7
            while n > 7:
                out.append(b & 255)
                b >>= 8
                n -= 8
        return Candidate("Base91", data_bytes=bytes(out))
    except Exception:
        return None

# Base92 (common-ish variant: 7-bit packing with a printable alphabet)
B92_ALPHABET = (
    " !\"#$%&'()*+,-./0123456789:;<=>?@ABCDEFGHIJKLMNOPQRSTUVWXYZ[\\]^_"
    "`abcdefghijklmnopqrstuvwxyz{|}~"
)
B92_INV = {c: i for i, c in enumerate(B92_ALPHABET)}

def dec_base92(s: str) -> Optional[Candidate]:
    t = s.replace("\n", "").replace("\r", "").replace("\t", "")
    if not t:
        return None
    if any(ch not in B92_INV for ch in t):
        return None
    try:
        out = bytearray()
        bitbuf = 0
        bitcount = 0
        for ch in t:
            val = B92_INV[ch]
            bitbuf |= (val & 0x7F) << bitcount
            bitcount += 7
            while bitcount >= 8:
                out.append(bitbuf & 0xFF)
                bitbuf >>= 8
                bitcount -= 8
        return Candidate("Base92 (7-bit variant)", data_bytes=bytes(out))
    except Exception:
        return None
    
DCODE_BASE92_ALPHABET_91 = (
    "!#$%&'()*+,-./"
    "0123456789"
    ":;<=>?@"
    "ABCDEFGHIJKLMNOPQRSTUVWXYZ"
    "[\\]^_"
    "abcdefghijklmnopqrstuvwxyz"
    "{|}"
)
DCODE_BASE92_INV = {ch: i for i, ch in enumerate(DCODE_BASE92_ALPHABET_91)}

def dec_base92_dcode(s: str) -> Optional[Candidate]:
    t = s.replace("\n", "").replace("\r", "").replace("\t", "")
    if not t:
        return None
    if t == "~":  # dCode: ~ แทน empty string
        return Candidate("Base92 (dCode.fr)", data_bytes=b"")

    # ใช้ alphabet 91 ตัว (ต้องตรง index เป๊ะ)
    alphabet = (
        " " "!#$%&'()*+,-./"
        "0123456789"
        ":;<=>?@"
        "ABCDEFGHIJKLMNOPQRSTUVWXYZ"
        "[\\]^_"
        "abcdefghijklmnopqrstuvwxyz"
        "{|}"
    )
    inv = {ch: i for i, ch in enumerate(alphabet)}

    if any(ch not in inv for ch in t):
        return None

    bits = []
    i = 0
    n = len(t)

    while i + 1 < n:
        a = inv[t[i]]
        b = inv[t[i+1]]
        v = a * 91 + b                 # สำคัญ: first*91 + second
        bits.append(f"{v:013b}")       # สำคัญ: left pad 13 bits
        i += 2

    # ถ้าความยาวคี่: ตัวท้ายเป็น 6-bit (0..63) ตาม dCode
    if i < n:
        last = inv[t[i]]
        if last >= 64:
            return None
        bits.append(f"{last:06b}")

    bitstr = "".join(bits)

    out = bytearray()
    for j in range(0, len(bitstr) // 8 * 8, 8):
        out.append(int(bitstr[j:j+8], 2))

    return Candidate("Base92 (dCode.fr)", data_bytes=bytes(out))

def decode_base92_correct(s: str) -> Optional[Candidate]:
    """
    Verified dCode.fr Variant: 13-bit pairwise using Bit Accumulator.
    Handles '9=&?sT+#3xiY2' -> 'B@byD3C0de' correctly.
    """
    t = s.replace("\n", "").replace("\r", "").replace("\t", "").strip()
    if not t:
        return None
        
    # Alphabet ลำดับที่ถูกต้องสำหรับ dCode (ข้าม " และ `)
    # ทำให้ '9' = index 23 และ 'A' = index 31
    alphabet = "!#$%&'()*+,-./0123456789:;<=>?@ABCDEFGHIJKLMNOPQRSTUVWXYZ[\\]^_abcdefghijklmnopqrstuvwxyz{|}"
    
    bit_accumulator = 0
    bit_count = 0
    res = bytearray()
    
    try:
        i = 0
        while i < len(t):
            if i + 1 < len(t):
                # ดึงค่าคู่ 13 บิต
                v1 = alphabet.find(t[i])
                v2 = alphabet.find(t[i+1])
                if v1 == -1 or v2 == -1: return None # มีตัวอักษรนอกเหนือจาก Alphabet
                
                val = v1 * 91 + v2
                # นำบิตมาต่อท้าย (Shift Left)
                bit_accumulator = (bit_accumulator << 13) | val
                bit_count += 13
                i += 2
            else:
                # กรณีตัวเศษตัวสุดท้าย (6 บิต) ตามมาตรฐาน dCode
                v = alphabet.find(t[i])
                if v == -1 or v >= 64: return None
                bit_accumulator = (bit_accumulator << 6) | v
                bit_count += 6
                i += 1
                
            # ดึงออกทีละ 8 บิต (1 Byte) จากด้านหน้าของถังสะสม
            while bit_count >= 8:
                bit_count -= 8
                byte_val = (bit_accumulator >> bit_count) & 0xFF
                res.append(byte_val)
        
        if not res:
            return None
            
        return Candidate("Base92 (dCode verified)", data_bytes=bytes(res))
    except Exception:
        return None


def dec_binary(s: str) -> Optional[Candidate]:
    t = re.sub(r"\s+", "", s)
    if not t or any(ch not in "01" for ch in t):
        return None
    if len(t) < 8 or len(t) % 8 != 0:
        return None
    try:
        raw = int(t, 2).to_bytes(len(t) // 8, "big")
        return Candidate("Binary", data_bytes=raw)
    except Exception:
        return None

# Generic integer base decode (base2/8/10/16/36 + tries base 2..36 when plausible)
DIGITS = "0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZ"

def dec_int_base(s: str, base: int) -> Optional[Candidate]:
    t = "".join(s.strip().split()).upper()
    if not t:
        return None
    allowed = set(DIGITS[:base])
    if any(ch not in allowed for ch in t):
        return None
    try:
        num = int(t, base)
        raw = num.to_bytes((num.bit_length() + 7) // 8, "big") if num else b""
        return Candidate(f"Integer base{base}", data_bytes=raw)
    except Exception:
        return None

def dec_try_bases_2_to_36_if_plausible(s: str) -> List[Candidate]:
    t = "".join(s.strip().split())
    if not t:
        return []
    if not re.fullmatch(r"[0-9A-Za-z]+", t):
        return []
    # plausible: not too long
    if len(t) > 2000:
        return []
    out = []
    for base in range(2, 37):
        c = dec_int_base(t, base)
        if c is not None:
            out.append(c)
    return out

# ROT family
def rot_n(s: str, n: int) -> str:
    def shift(ch: str) -> str:
        o = ord(ch)
        if 65 <= o <= 90:
            return chr((o - 65 + n) % 26 + 65)
        if 97 <= o <= 122:
            return chr((o - 97 + n) % 26 + 97)
        return ch
    return "".join(shift(c) for c in s)

def dec_rot_1_25(s: str) -> List[Candidate]:
    return [Candidate(f"ROT{n}", data_text=rot_n(s, n)) for n in range(1, 26)]

def dec_rot13(s: str) -> Optional[Candidate]:
    try:
        r = codecs.decode(s, "rot_13")
        return Candidate("ROT13", data_text=r) if r != s else None
    except Exception:
        return None

def dec_rot18(s: str) -> Optional[Candidate]:
    # ROT13 letters + ROT5 digits
    def f(ch: str) -> str:
        o = ord(ch)
        if 65 <= o <= 90:
            return chr((o - 65 + 13) % 26 + 65)
        if 97 <= o <= 122:
            return chr((o - 97 + 13) % 26 + 97)
        if 48 <= o <= 57:
            return chr((o - 48 + 5) % 10 + 48)
        return ch
    r = "".join(f(c) for c in s)
    return Candidate("ROT18", data_text=r) if r != s else None

def dec_rot47(s: str) -> Optional[Candidate]:
    out = []
    changed = False
    for ch in s:
        o = ord(ch)
        if 33 <= o <= 126:
            out.append(chr(33 + ((o - 33 + 47) % 94)))
            changed = True
        else:
            out.append(ch)
    r = "".join(out)
    return Candidate("ROT47", data_text=r) if changed and r != s else None

def dec_atbash(s: str) -> Optional[Candidate]:
    alpha = "abcdefghijklmnopqrstuvwxyz"
    trans = str.maketrans(alpha + alpha.upper(), alpha[::-1] + alpha.upper()[::-1])
    r = s.translate(trans)
    return Candidate("Atbash", data_text=r) if r != s else None

# UTF-16 / UTF-32 misinterpret (bytes -> text)
def decode_utf_misinterpret(b: bytes) -> List[Candidate]:
    out = []
    for enc in ("utf-16le", "utf-16be", "utf-32le", "utf-32be"):
        try:
            s = b.decode(enc, errors="strict")
            out.append(Candidate(f"Decode as {enc}", data_text=s))
        except Exception:
            pass
    return out

# JWT splitter
def dec_jwt(s: str) -> Optional[Candidate]:
    t = s.strip()
    if t.count(".") != 2:
        return None
    a, b, c = t.split(".")
    def b64url(seg: str) -> bytes:
        seg2 = seg.replace("-", "+").replace("_", "/")
        seg2 += "=" * ((4 - len(seg2) % 4) % 4)
        return base64.b64decode(seg2, validate=False)
    try:
        p1 = safe_decode_bytes(b64url(a))
        p2 = safe_decode_bytes(b64url(b))
        p3 = safe_decode_bytes(b64url(c))
        return Candidate("JWT split (3 parts)", data_text=f"---1---\n{p1}\n\n---2---\n{p2}\n\n---3---\n{p3}")
    except Exception:
        return None


# -------------------------
# Bytes transforms
# -------------------------

def dec_zlib_gzip(b: bytes) -> List[Candidate]:
    out = []
    try:
        out.append(Candidate("zlib decompress", data_bytes=zlib.decompress(b)))
    except Exception:
        pass
    try:
        out.append(Candidate("gzip decompress", data_bytes=gzip.decompress(b)))
    except Exception:
        pass
    return out

def dec_rot128_bytes_xor(b: bytes) -> Candidate:
    return Candidate("ROT128 (bytes xor 0x80)", data_bytes=bytes(x ^ 0x80 for x in b))

def xor_with_key(b: bytes, key: bytes) -> bytes:
    if not key:
        return b
    out = bytearray()
    for i, x in enumerate(b):
        out.append(x ^ key[i % len(key)])
    return bytes(out)

def xor_bruteforce_singlebyte(b: bytes) -> List[Candidate]:
    out = []
    for k in range(256):
        out.append(Candidate(f"XOR single-byte 0x{k:02x}", data_bytes=bytes(x ^ k for x in b)))
    return out

def xor_bruteforce_multibyte(b: bytes) -> List[Candidate]:
    """
    brute short multi-byte keys (capped; keyspace is reduced)
    """
    out = []
    alphabet = XOR_MULTIBYTE_KEYSPACE.encode("ascii", "ignore")
    for L in XOR_MULTIBYTE_KEYS:
        cnt = 0
        # iterate over cartesian product but cap
        for tup in product(alphabet, repeat=L):
            key = bytes(tup)
            out.append(Candidate(f"XOR key={key!r}", data_bytes=xor_with_key(b, key)))
            cnt += 1
            if cnt >= XOR_MULTIBYTE_MAX_KEYS_PER_LEN:
                break
    return out


# -------------------------
# Classical ciphers on letters
# -------------------------

def affine_decrypt(text: str, a: int, b: int) -> str:
    # decrypt: x = a_inv*(y-b) mod 26
    # letters only, preserve case
    def egcd(x, y):
        if y == 0:
            return (x, 1, 0)
        g, u, v = egcd(y, x % y)
        return (g, v, u - (x // y) * v)

    g, x, _ = egcd(a, 26)
    if g != 1:
        return ""
    a_inv = x % 26

    res = []
    for ch in text:
        o = ord(ch)
        if 65 <= o <= 90:
            y = o - 65
            x0 = (a_inv * (y - b)) % 26
            res.append(chr(x0 + 65))
        elif 97 <= o <= 122:
            y = o - 97
            x0 = (a_inv * (y - b)) % 26
            res.append(chr(x0 + 97))
        else:
            res.append(ch)
    return "".join(res)

def dec_affine_bruteforce(s: str) -> List[Candidate]:
    # brute all invertible a in Z26 and b=0..25
    # (ใช้กับข้อความที่มีตัวอักษรเป็นหลัก)
    if not re.search(r"[A-Za-z]", s):
        return []
    invertible_a = [1,3,5,7,9,11,15,17,19,21,23,25]
    out = []
    for a in invertible_a:
        for b in range(26):
            out.append(Candidate(f"Affine a={a}, b={b}", data_text=affine_decrypt(s, a, b)))
    return out

def vigenere_decrypt(cipher: str, key: str) -> str:
    key = re.sub(r"[^A-Za-z]", "", key)
    if not key:
        return cipher
    key_shifts = [(ord(k.lower()) - 97) % 26 for k in key]
    j = 0
    out = []
    for ch in cipher:
        o = ord(ch)
        if 65 <= o <= 90:
            shift = key_shifts[j % len(key_shifts)]
            out.append(chr((o - 65 - shift) % 26 + 65))
            j += 1
        elif 97 <= o <= 122:
            shift = key_shifts[j % len(key_shifts)]
            out.append(chr((o - 97 - shift) % 26 + 97))
            j += 1
        else:
            out.append(ch)
    return "".join(out)

VIGENERE_KEY = None  # ใส่ key ที่นี่ถ้าต้องการ เช่น "SECRET"

def dec_vigenere_if_key(s: str) -> Optional[Candidate]:
    if not VIGENERE_KEY:
        return None
    return Candidate(f"Vigenere key={VIGENERE_KEY!r}", data_text=vigenere_decrypt(s, VIGENERE_KEY))

def rail_fence_decrypt(cipher: str, rails: int) -> str:
    if rails <= 1:
        return cipher
    n = len(cipher)
    # pattern of rail indices
    rail = list(range(rails)) + list(range(rails-2, 0, -1))
    idxs = [rail[i % len(rail)] for i in range(n)]
    # count per rail
    counts = [0]*rails
    for r in idxs:
        counts[r] += 1
    # slice cipher into rails
    pos = 0
    rows = []
    for c in counts:
        rows.append(list(cipher[pos:pos+c]))
        pos += c
    # read out following pattern
    pointers = [0]*rails
    out = []
    for r in idxs:
        out.append(rows[r][pointers[r]])
        pointers[r] += 1
    return "".join(out)

def dec_rail_fence(s: str) -> List[Candidate]:
    if len(s) < 4:
        return []
    out = []
    for r in range(2, RAIL_FENCE_MAX+1):
        out.append(Candidate(f"RailFence rails={r}", data_text=rail_fence_decrypt(s, r)))
    return out


# -------------------------
# Pipeline (try-all, hint-only printing)
# -------------------------

TEXT_DECODERS: List[Callable[[str], List[Candidate]]] = [
    lambda s: [c for c in [dec_reverse(s)] if c],
    lambda s: [c for c in [dec_url(s)] if c],
    lambda s: [c for c in [dec_html_entities(s)] if c],
    lambda s: [c for c in [dec_nfkc(s)] if c],
    lambda s: [c for c in [dec_hex(s)] if c],
    lambda s: [c for c in [dec_base32(s)] if c],
    dec_base64_all,
    lambda s: [c for c in [dec_b85(s)] if c],
    lambda s: [c for c in [dec_a85(s)] if c],
    lambda s: [c for c in [dec_z85(s)] if c],
    lambda s: [c for c in [dec_base45(s)] if c],
    lambda s: [c for c in [dec_base58(s)] if c],
    lambda s: [c for c in [dec_base62(s)] if c],
    lambda s: [c for c in [dec_base91(s)] if c],
    lambda s: [c for c in [dec_base92(s)] if c],

    lambda s: [c for c in [dec_base92_dcode(s)] if c],  # <-- เพิ่มบรรทัดนี้
    lambda s: [c for c in [decode_base92_correct(s)] if c],
    lambda s: [c for c in [dec_leetspeak(s)] if c],

    lambda s: [c for c in [dec_binary(s)] if c],
    # generic integer bases
    lambda s: [c for c in [dec_int_base(s, 2), dec_int_base(s, 8), dec_int_base(s, 10), dec_int_base(s, 16), dec_int_base(s, 36)] if c],
    dec_try_bases_2_to_36_if_plausible,
    # ROTs / atbash
    lambda s: [c for c in [dec_rot13(s), dec_rot18(s), dec_rot47(s), dec_atbash(s)] if c],
    dec_rot_1_25,
    # UTF misinterpret from text (treat as latin-1 bytes)
    lambda s: decode_utf_misinterpret(s.encode("latin-1", "ignore")),
    # JWT
    lambda s: [c for c in [dec_jwt(s)] if c],
    # Vigenere (if key)
    lambda s: [c for c in [dec_vigenere_if_key(s)] if c],
    # Affine brute
    dec_affine_bruteforce,
    # Rail fence tries
    dec_rail_fence,

]

def dedupe_candidates(cands: List[Candidate], original_input: str) -> List[Candidate]:
    seen = set()
    out = []
    orig_clean = original_input.strip()
    
    for c in cands:
        # ดึงเนื้อหาออกมาเช็ค
        content = c.data_text if c.data_text else safe_decode_bytes(c.data_bytes or b"")
        content_clean = content.strip()
        
        # กรองออกถ้า: 1. ผลลัพธ์เหมือนเดิมเป๊ะ (ไม่ได้ช่วยให้คืบหน้า) 2. ซ้ำกับตัวอื่นในลิสต์นี้
        if content_clean == orig_clean:
            continue
            
        if content_clean not in seen:
            seen.add(content_clean)
            out.append(c)
    return out

def next_inputs_from_candidate(c: Candidate) -> List[str]:
    outs = []
    if c.data_text is not None:
        t = normalize_input(c.data_text)
        if t:
            outs.append(t)
    if c.data_bytes is not None:
        b = c.data_bytes
        # utf-8 back (if plausible)
        if looks_like_text(b, 0.60):
            outs.append(normalize_input(safe_decode_bytes(b)))
        # latin-1 back (preserve)
        try:
            outs.append(normalize_input(b.decode("latin-1")))
        except Exception:
            pass
        # hex view
        outs.append(b.hex())
    # unique + cap
    uniq = []
    seen = set()
    for x in outs:
        if x and x not in seen:
            seen.add(x)
            uniq.append(x)
        if len(uniq) >= MAX_NEXT_INPUTS_PER_CANDIDATE:
            break
    return uniq

def bytes_postprocess(c: Candidate) -> List[Candidate]:
    if c.data_bytes is None:
        return []
    b = c.data_bytes
    out = []
    out.extend(dec_zlib_gzip(b))
    out.extend(decode_utf_misinterpret(b))
    out.append(dec_rot128_bytes_xor(b))

    # XOR brute (optional; can be heavy)
    out.extend(xor_bruteforce_singlebyte(b))
    out.extend(xor_bruteforce_multibyte(b))

    return out

def expand_node(input_text: str) -> List[Candidate]:
    all_cands: List[Candidate] = []
    s = normalize_input(input_text)

    for fn in TEXT_DECODERS:
        try:
            all_cands.extend(fn(s))
        except Exception:
            pass

    # bytes postprocess for any bytes candidates
    more: List[Candidate] = []
    for c in list(all_cands):
        try:
            more.extend(bytes_postprocess(c))
        except Exception:
            pass
    all_cands.extend(more)

    all_cands = dedupe_candidates(all_cands, input_text)
    if len(all_cands) > MAX_CANDIDATES_PER_NODE:
        all_cands = all_cands[:MAX_CANDIDATES_PER_NODE]
    return all_cands

def try_all_layers(start_text: str, layers: int = LAYERS):
    global PRINTED
    PRINTED = 0

    start = normalize_input(start_text)
    if not start:
        print("(empty input)")
        return

    visited = set([start])
    q = deque()
    q.append((start, [], 0))  # (text, chain, depth)

    while q:
        if PRINTED >= MAX_PRINT:
            break
        if len(visited) >= MAX_VISITED or len(q) >= MAX_QUEUE:
            break

        cur, chain, depth = q.popleft()
        if depth >= layers:
            continue

        cands = expand_node(cur)

        children_pushed = 0
        for c in cands:
            new_chain = chain + [c.method]
            maybe_print_hit(new_chain, c)

            # enqueue next states
            for nxt in next_inputs_from_candidate(c):
                if nxt not in visited:
                    visited.add(nxt)
                    q.append((nxt, new_chain, depth + 1))
                    children_pushed += 1
                    if children_pushed >= MAX_CHILDREN_PER_NODE:
                        break
            if children_pushed >= MAX_CHILDREN_PER_NODE:
                break

    if PRINTED == 0:
        print("(no hits found with current hints/layers)")
    else:
        print(f"(done) printed hits = {PRINTED}")


if __name__ == "__main__":
    try_all_layers(text, layers=LAYERS)
