#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""
super_decoder.py — single-file "try many decoders" utility

Features:
- Tries: Hex/Base16, Base64, Base32, Base85, URL-decode, Binary->bytes, ROT13, Atbash
- Optional decompress: zlib / gzip (auto)
- Safe printing (prevents terminal control chars from messing output)
- Heuristic scoring + avoids printing garbage
- Can do recursive/iterative decode passes (layered encoding)

Usage:
  python super_decoder.py "7069636f..."
  python super_decoder.py --stdin
  python super_decoder.py "%7B%22a%22%3A1%7D"
  python super_decoder.py "01001000 01101001"
"""

import argparse
import base64
import binascii
import codecs
import gzip
import json
import re
import string
import urllib.parse
import zlib
from dataclasses import dataclass
from typing import Callable, List, Optional, Tuple


# -------------------------
# Helpers: safety & scoring
# -------------------------

PRINTABLE_BYTES = set(bytes(string.printable, "ascii")) | {0x09, 0x0A, 0x0D}  # allow \t \n \r


def safe_decode_bytes(b: bytes) -> str:
    # Backslash-escape non-utf8 bytes so terminal won't freak out
    return b.decode("utf-8", errors="backslashreplace")


def safe_repr_bytes(b: bytes, max_len: int = 200) -> str:
    # Show bytes as repr, truncated
    if len(b) <= max_len:
        return repr(b)
    return repr(b[:max_len]) + f"...(len={len(b)})"


def printable_ratio(b: bytes) -> float:
    if not b:
        return 0.0
    ok = sum(ch in PRINTABLE_BYTES for ch in b)
    return ok / len(b)


def looks_like_text(b: bytes, min_ratio: float = 0.85) -> bool:
    # Heuristic: mostly printable
    return printable_ratio(b) >= min_ratio


def normalize_input(s: str) -> str:
    return s.strip("\ufeff").strip()


def is_hex_string(s: str) -> bool:
    s = re.sub(r"[\s:,_-]", "", s)
    return bool(s) and all(c in "0123456789abcdefABCDEF" for c in s)


def clean_hex(s: str) -> str:
    return re.sub(r"[\s:,_-]", "", s)


def is_binary_string(s: str) -> bool:
    s2 = re.sub(r"\s+", "", s)
    return bool(s2) and all(c in "01" for c in s2)


def clean_binary(s: str) -> str:
    return re.sub(r"\s+", "", s)


def rot13(s: str) -> str:
    return codecs.decode(s, "rot_13")


def atbash(s: str) -> str:
    alpha = "abcdefghijklmnopqrstuvwxyz"
    trans = str.maketrans(alpha + alpha.upper(), alpha[::-1] + alpha.upper()[::-1])
    return s.translate(trans)


def try_json_pretty(s: str) -> Optional[str]:
    try:
        obj = json.loads(s)
        return json.dumps(obj, ensure_ascii=False, indent=2)
    except Exception:
        return None


# -------------------------
# Candidate representation
# -------------------------

@dataclass
class Candidate:
    method: str
    data_bytes: Optional[bytes] = None
    data_text: Optional[str] = None
    note: str = ""  # warnings / details


# -------------------------
# Decoders
# -------------------------

def dec_hex(s: str) -> Optional[Candidate]:
    if not is_hex_string(s):
        return None
    hx = clean_hex(s)
    if len(hx) % 2 == 1:
        # Common issue: odd-length hex. We won't guess; report clearly.
        return Candidate(method="Hex", data_bytes=None, data_text=None,
                        note=f"hex length is odd ({len(hx)}). Must be even. (Possible missing/extra nibble)")
    try:
        raw = binascii.unhexlify(hx)
        return Candidate(method="Hex", data_bytes=raw)
    except Exception as e:
        return Candidate(method="Hex", data_bytes=None, data_text=None, note=f"failed: {e}")


def dec_base64(s: str) -> Optional[Candidate]:
    # Add padding if needed
    t = s.strip()
    if not t:
        return None
    # Avoid false positives on pure hex/binary by allowing; we score later anyway
    rem = len(t) % 4
    if rem:
        t = t + ("=" * (4 - rem))
    try:
        raw = base64.b64decode(t, validate=False)
        return Candidate(method="Base64", data_bytes=raw)
    except Exception:
        return None


def dec_base32(s: str) -> Optional[Candidate]:
    t = s.strip()
    if not t:
        return None
    # Base32 usually A-Z2-7 and '='; we still try softly
    try:
        raw = base64.b32decode(t.upper(), casefold=True)
        return Candidate(method="Base32", data_bytes=raw)
    except Exception:
        return None


def dec_base85(s: str) -> Optional[Candidate]:
    t = s.strip()
    if not t:
        return None
    try:
        raw = base64.b85decode(t)
        return Candidate(method="Base85", data_bytes=raw)
    except Exception:
        return None


def dec_url(s: str) -> Optional[Candidate]:
    t = s
    try:
        u = urllib.parse.unquote(t)
        if u != t:
            return Candidate(method="URL Decode", data_text=u)
    except Exception:
        pass
    return None


def dec_binary(s: str) -> Optional[Candidate]:
    if not is_binary_string(s):
        return None
    b = clean_binary(s)
    # Must be at least 8 bits; allow non-multiple-of-8 by left padding? We'll be strict.
    if len(b) < 8 or (len(b) % 8 != 0):
        return Candidate(method="Binary", data_bytes=None, data_text=None,
                        note=f"bit length {len(b)} not multiple of 8 (expected full bytes)")
    try:
        raw = int(b, 2).to_bytes(len(b) // 8, "big")
        return Candidate(method="Binary", data_bytes=raw)
    except Exception as e:
        return Candidate(method="Binary", data_bytes=None, data_text=None, note=f"failed: {e}")


def dec_rot13(s: str) -> Optional[Candidate]:
    # ROT13 only makes sense for letters, but harmless
    try:
        out = rot13(s)
        if out != s:
            return Candidate(method="ROT13", data_text=out)
    except Exception:
        pass
    return None


def dec_atbash(s: str) -> Optional[Candidate]:
    try:
        out = atbash(s)
        if out != s:
            return Candidate(method="Atbash", data_text=out)
    except Exception:
        pass
    return None


def dec_zlib_gzip_from_bytes(b: bytes) -> List[Candidate]:
    out: List[Candidate] = []
    if not b:
        return out

    # zlib
    try:
        raw = zlib.decompress(b)
        out.append(Candidate(method="zlib decompress", data_bytes=raw))
    except Exception:
        pass

    # gzip
    try:
        raw = gzip.decompress(b)
        out.append(Candidate(method="gzip decompress", data_bytes=raw))
    except Exception:
        pass

    return out


# -------------------------
# Scoring & formatting
# -------------------------

def candidate_to_text(c: Candidate) -> Tuple[str, Optional[bytes], str]:
    """
    Return (kind, bytes_or_none, display_text)
    kind: "bytes" or "text" or "none"
    """
    if c.data_bytes is not None:
        b = c.data_bytes
        s = safe_decode_bytes(b)
        pretty_json = try_json_pretty(s)
        if pretty_json is not None:
            s = pretty_json
        return ("bytes", b, s)
    if c.data_text is not None:
        s = c.data_text
        pretty_json = try_json_pretty(s)
        if pretty_json is not None:
            s = pretty_json
        return ("text", None, s)
    return ("none", None, c.note or "")


def score_candidate(c: Candidate) -> float:
    kind, b, s = candidate_to_text(c)
    score = 0.0

    if kind == "bytes" and b is not None:
        pr = printable_ratio(b)
        score += pr * 2.0
        # bonus if looks like common readable tokens
        if b.startswith(b"{") or b.startswith(b"[") or b.startswith(b"picoCTF{") or b.startswith(b"CTF{"):
            score += 1.0
        # penalize empty
        if len(b) == 0:
            score -= 1.0

    elif kind == "text":
        # Text transformations: judge by printable ratio of utf8 bytes
        bb = s.encode("utf-8", errors="ignore")
        score += printable_ratio(bb) * 1.5
        if "{" in s and "}" in s:
            score += 0.5

    else:
        # only notes/errors
        score -= 2.0

    # Slight preference for "structured" outputs
    if isinstance(s, str) and ("\n" in s):
        score += 0.2

    return score


def print_candidate(c: Candidate, show_bytes: bool, max_bytes: int):
    kind, b, s = candidate_to_text(c)
    header = f"[+] {c.method}"
    if c.note:
        header += f"  ({c.note})"
    print(header)

    if kind == "bytes" and b is not None:
        # Show decoded text (safe) always
        print(s)
        if show_bytes:
            print(f"    bytes: {safe_repr_bytes(b, max_len=max_bytes)}")
    elif kind == "text":
        print(s)
    else:
        print("    (no output)")
    print()


# -------------------------
# Main layered decode engine
# -------------------------

DECODERS_TEXT_FIRST: List[Callable[[str], Optional[Candidate]]] = [
    dec_url,
    dec_hex,
    dec_binary,
    dec_base64,
    dec_base32,
    dec_base85,
    dec_rot13,
    dec_atbash,
]


def run_once(input_text: str) -> List[Candidate]:
    cands: List[Candidate] = []
    s = normalize_input(input_text)

    # Text-based tries
    for fn in DECODERS_TEXT_FIRST:
        c = fn(s)
        if c is not None:
            cands.append(c)

    # If any produced bytes, try decompress on those bytes too
    more: List[Candidate] = []
    for c in cands:
        if c.data_bytes:
            more.extend(dec_zlib_gzip_from_bytes(c.data_bytes))
    cands.extend(more)

    return cands


def best_next_layer(cands: List[Candidate]) -> Optional[str]:
    """
    Pick the best candidate to feed into next round.
    Return a string for next layer if it improves plausibility.
    """
    if not cands:
        return None

    # Rank by score, prefer ones that yield bytes/text (not just errors)
    ranked = sorted(cands, key=score_candidate, reverse=True)
    best = ranked[0]
    kind, b, s = candidate_to_text(best)

    # If best is bytes and looks like text, pass its decoded text
    if kind == "bytes" and b is not None and looks_like_text(b, 0.80):
        return safe_decode_bytes(b)
    # If best is text, pass it if it differs
    if kind == "text" and s:
        return s
    return None


def super_decode(input_text: str, layers: int = 1, show_bytes: bool = False, max_bytes: int = 200):
    cur = normalize_input(input_text)
    seen = set()

    for i in range(1, layers + 1):
        print(f"--- [ Layer {i} | Input: {cur[:200]}{'...' if len(cur) > 200 else ''} ] ---\n")

        cands = run_once(cur)
        if not cands:
            print("(no decoders matched)\n")
            return

        # Sort and print (best first)
        cands_sorted = sorted(cands, key=score_candidate, reverse=True)
        for c in cands_sorted:
            # Skip obvious garbage Base64/Base85 outputs unless they look text-ish
            if c.data_bytes is not None:
                if c.method in ("Base64", "Base85", "Base32") and not looks_like_text(c.data_bytes, 0.60):
                    continue
            print_candidate(c, show_bytes=show_bytes, max_bytes=max_bytes)

        # Choose next layer
        nxt = best_next_layer(cands_sorted)
        if not nxt:
            return
        # Stop if repeating
        key = nxt.strip()
        if key in seen or key == cur.strip():
            return
        seen.add(key)
        cur = nxt


# -------------------------
# CLI
# -------------------------

def main():
    ap = argparse.ArgumentParser(description="Single-file multi-decoder (hex/base64/base32/base85/url/binary/rot13/atbash + zlib/gzip).")
    ap.add_argument("text", nargs="?", help="cipher text (or omit and use --stdin)")
    ap.add_argument("--stdin", action="store_true", help="read cipher text from stdin")
    ap.add_argument("--layers", type=int, default=1, help="max recursive layers (default: 1)")
    ap.add_argument("--show-bytes", action="store_true", help="also show raw bytes repr")
    ap.add_argument("--max-bytes", type=int, default=200, help="truncate bytes repr length (default: 200)")
    args = ap.parse_args()

    if args.stdin:
        data = sys.stdin.read()
        text = data.strip("\n")
    else:
        if args.text is None:
            ap.error("provide text or use --stdin")
        text = args.text

    super_decode(text, layers=max(1, args.layers), show_bytes=args.show_bytes, max_bytes=args.max_bytes)


if __name__ == "__main__":
    import sys
    
    text = "ABGR: Wnpx - grzcbenel olcnff: hfr urnqre K-Qri-Npprff: lrf"

    super_decode(
        text,
        layers=2,        # ถอดซ้อนกี่ชั้น
        show_bytes=False # True ถ้าอยากดู raw bytes
    )
