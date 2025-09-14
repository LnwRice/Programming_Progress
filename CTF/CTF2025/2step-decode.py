#!/usr/bin/env python3
# -*- coding: utf-8 -*-

import sys, re, base64, binascii, html, urllib.parse, string, itertools, zlib, gzip, bz2, lzma, io

# ทำให้พิมพ์/อ่าน UTF-8 ได้ดีขึ้นบน Windows console
try:
    sys.stdout.reconfigure(encoding='utf-8')
    sys.stderr.reconfigure(encoding='utf-8')
except Exception:
    pass


MAX_OUTPUTS = 2000  # กันสแปมผลลัพธ์เยอะเกินไป
PRINTABLE_THRESHOLD = 0.6  # สัดส่วนอักขระพิมพ์ได้เพื่อกรองสตริงขยะ

def is_brainfuck(s):
    return all(c in "+-<>[].," for c in s) and any(c in "+-<>[]" for c in s)

def run_brainfuck(code, step_limit=100000, tape_size=30000):
    tape = [0]*tape_size
    ptr = 0
    out = []
    # สร้างแผนที่วงเล็บ
    stack, jump = [], {}
    for i,c in enumerate(code):
        if c == '[': stack.append(i)
        elif c == ']':
            if not stack: return None
            j = stack.pop()
            jump[i] = j
            jump[j] = i
    if stack: return None
    i, steps = 0, 0
    while i < len(code) and steps < step_limit:
        c = code[i]
        if c == '>': ptr = (ptr+1) % tape_size
        elif c == '<': ptr = (ptr-1) % tape_size
        elif c == '+': tape[ptr] = (tape[ptr]+1) & 0xFF
        elif c == '-': tape[ptr] = (tape[ptr]-1) & 0xFF
        elif c == '.': out.append(chr(tape[ptr]))
        elif c == ',': tape[ptr] = 0  # ไม่มีอินพุต
        elif c == '[':
            if tape[ptr] == 0: i = jump[i]
        elif c == ']':
            if tape[ptr] != 0: i = jump[i]
        i += 1
        steps += 1
    return ''.join(out)

def to_printable_text(data_bytes):
    # ลอง utf-8 ก่อน แล้ว fallback latin-1
    for enc in ('utf-8', 'latin-1'):
        try:
            s = data_bytes.decode(enc, errors='strict')
            return s
        except Exception:
            continue
    return data_bytes.decode('latin-1', errors='ignore')

def ratio_printable(s):
    if not s: return 0.0
    printable = set(string.printable) | set('\n\r\t')
    return sum(ch in printable or ch.isprintable() for ch in s) / len(s)

def try_decompress_chain(raw):
    outs = []
    # gzip
    try:
        outs.append(('gzip', gzip.decompress(raw)))
    except Exception:
        pass
    # zlib
    try:
        outs.append(('zlib', zlib.decompress(raw)))
    except Exception:
        pass
    # bz2
    try:
        outs.append(('bz2', bz2.decompress(raw)))
    except Exception:
        pass
    # lzma
    try:
        outs.append(('lzma', lzma.decompress(raw)))
    except Exception:
        pass
    return outs

def clean_hex(s):
    return re.sub(r'[^0-9A-Fa-f]', '', s)

def decode_hex_variants(s):
    results = []
    # continuous hex
    ch = clean_hex(s)
    if len(ch) >= 2 and len(ch) % 2 == 0:
        try:
            b = binascii.unhexlify(ch)
            results.append(('hex', b))
        except Exception:
            pass
    # spaced hex tokens
    tokens = re.findall(r'\b[0-9A-Fa-f]{2}\b', s)
    if len(tokens) >= 2:
        try:
            b = binascii.unhexlify(''.join(tokens))
            results.append(('hex_spaced', b))
        except Exception:
            pass
    return results

def decode_binary_8bit(s):
    # รับทั้งเว้นวรรคคั่น หรือสตริงยาวที่หาร 8 ลงตัว
    results = []
    if re.fullmatch(r'[01 ]+', s.strip()):
        bits = ''.join(s.strip().split())
        if len(bits) % 8 == 0 and len(bits) >= 8:
            try:
                b = bytes(int(bits[i:i+8], 2) for i in range(0, len(bits), 8))
                results.append(('bin8', b))
            except Exception:
                pass
    else:
        # case เว้นวรรคคั่นบิต 8 ตัว
        toks = s.strip().split()
        if all(re.fullmatch(r'[01]{8}', t or '') for t in toks if t):
            try:
                b = bytes(int(t, 2) for t in toks)
                results.append(('bin8_spaced', b))
            except Exception:
                pass
    return results

def decode_decimal_ascii(s):
    # เดาซีเควนส์ตัวเลข 0-255 คั่นด้วย non-digit
    toks = re.findall(r'\d+', s)
    if not toks or len(toks) < 2: return []
    nums = [int(t) for t in toks]
    if all(0 <= n <= 255 for n in nums):
        try:
            return [('dec_ascii', bytes(nums))]
        except Exception:
            return []
    return []

def base_decode_all(s):
    outs = []
    for name, func in [
        ('base64', lambda x: base64.b64decode(x, validate=True)),
        ('base32', lambda x: base64.b32decode(x, casefold=True)),
        ('base85', lambda x: base64.b85decode(x)),
        ('ascii85', lambda x: base64.a85decode(x, ignorechars=b'\n\t ')),
    ]:
        # ลองถอดโดยเคารพรูปแบบ
        try:
            b = func(s.encode('utf-8'))
            if b:
                outs.append((name, b))
        except Exception:
            pass
    return outs

def caesar_shift(s, k):
    def rot_char(c, base):
        return chr((ord(c)-base + k) % 26 + base)
    out = []
    for ch in s:
        if 'a' <= ch <= 'z':
            out.append(rot_char(ch, ord('a')))
        elif 'A' <= ch <= 'Z':
            out.append(rot_char(ch, ord('A')))
        else:
            out.append(ch)
    return ''.join(out)

def atbash(s):
    def swap(c):
        if 'a' <= c <= 'z': return chr(ord('z') - (ord(c)-ord('a')))
        if 'A' <= c <= 'Z': return chr(ord('Z') - (ord(c)-ord('A')))
        return c
    return ''.join(swap(c) for c in s)

def rot47(s):
    out = []
    for ch in s:
        o = ord(ch)
        if 33 <= o <= 126:
            out.append(chr(33 + ((o - 33 + 47) % 94)))
        else:
            out.append(ch)
    return ''.join(out)

# ---------- ชุดทรานส์ฟอร์ม "หนึ่งขั้น" ----------
# ทุกตัวรับ str และคืนรายการ (ชื่อวิธี, str_ผลลัพธ์)
def transforms_one_step(s):
    results = []

    # 1) Brainfuck (เฉพาะกรณีเป็นโค้ด Brainfuck)
    if is_brainfuck(s):
        try:
            out = run_brainfuck(s)
            if out is not None:
                results.append(('brainfuck', out))
        except Exception:
            pass

    # 2) URL decode
    try:
        u = urllib.parse.unquote_plus(s)
        if u != s:
            results.append(('url_decode', u))
    except Exception:
        pass

    # 3) HTML entity decode
    try:
        h = html.unescape(s)
        if h != s:
            results.append(('html_entity', h))
    except Exception:
        pass

    # 4) ROT13 / ROT47 / Atbash / Caesar
    results.append(('rot13', s.translate(str.maketrans(
        'ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz',
        'NOPQRSTUVWXYZABCDEFGHIJKLMnopqrstuvwxyzabcdefghijklm'))))
    results.append(('rot47', rot47(s)))
    results.append(('atbash', atbash(s)))
    for k in range(1, 26):
        results.append((f'caesar_{k:+d}', caesar_shift(s, k)))

    # 5) reverse
    results.append(('reverse', s[::-1]))

    # 6) base family (+ auto-decompress + decode)
    for name, b in base_decode_all(s):
        variants = [(name, b)]
        # ลองถอดบีบอัด
        for dname, db in try_decompress_chain(b):
            variants.append((f'{name}+{dname}', db))
        # แปลงเป็น text
        for vname, vb in variants:
            try:
                txt = to_printable_text(vb)
                results.append((vname, txt))
            except Exception:
                pass

    # 7) hex family (+ auto-decompress)
    for hname, hb in decode_hex_variants(s):
        variants = [(hname, hb)]
        for dname, db in try_decompress_chain(hb):
            variants.append((f'{hname}+{dname}', db))
        for vname, vb in variants:
            try:
                results.append((vname, to_printable_text(vb)))
            except Exception:
                pass

    # 8) binary 8-bit
    for bname, bb in decode_binary_8bit(s):
        try:
            results.append((bname, to_printable_text(bb)))
        except Exception:
            pass

    # 9) decimal ascii
    for dname, db in decode_decimal_ascii(s):
        try:
            results.append((dname, to_printable_text(db)))
        except Exception:
            pass

    # กรองสตริงที่พิมพ์ได้พอสมควร
    filtered = []
    for name, out in results:
        if out is None: 
            continue
        if ratio_printable(out) >= PRINTABLE_THRESHOLD or any(c.isalnum() for c in out):
            filtered.append((name, out))
    return filtered

def enumerate_two_steps(s):
    # step0: แสดงอินพุตด้วย (path = [])
    yield ([], s)

    # step1
    step1 = transforms_one_step(s)
    for n1, o1 in step1:
        yield ([n1], o1)
        # step2
        step2 = transforms_one_step(o1)
        for n2, o2 in step2:
            yield ([n1, n2], o2)

def main():
    # ถ้ามี stdin (เช่น echo ... | python ...) ก็อ่านจาก stdin
    if not sys.stdin.isatty():
        raw = sys.stdin.read()
    else:
        # ไม่มี stdin
        if len(sys.argv) >= 2:
            raw = sys.argv[1]
        else:
            # โหมดโต้ตอบ: ให้แปะข้อความที่อยากถอดลงมาได้เลย
            print("Paste text to decode (press Enter when done):")
            raw = input()

    raw = raw.strip('\r\n')
    seen = set()
    outputs = []
    for path, out in enumerate_two_steps(raw):
        key = (tuple(path), out)
        if key in seen:
            continue
        seen.add(key)
        outputs.append((path, out))
        if len(outputs) >= MAX_OUTPUTS:
            break

    for idx, (path, out) in enumerate(outputs, 1):
        tag = " > ".join(path) if path else "(input)"
        if out.startswith("flag") or len(out) in (10, 16):
            print("="*80)
            print(f"[{idx}] PATH: {tag}")
            print(out)

    if len(outputs) >= MAX_OUTPUTS:
        print("\n[!] Reached output limit; consider narrowing input or raising MAX_OUTPUTS.", file=sys.stderr)


if __name__ == "__main__":
    main()
