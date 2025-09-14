from scapy.all import rdpcap, IP, ICMP, Raw
import base64, binascii, zlib, gzip, io, hashlib, string
from collections import Counter, defaultdict
import sys

PCAP = r"C:\Users\iamto\Desktop\Programming Proguess\CTF\CTF2025\Network Security\thctt2025_junior_netsec1_love-letter1.pcapng"  # <<-- แก้ชื่อไฟล์คุณ

def is_printable(b: bytes, ratio=0.85):
    if not b:
        return False
    pr = sum((32 <= x <= 126) or x in (9,10,13) for x in b) / len(b)
    return pr >= ratio

def try_decode_layers(b: bytes):
    outs = []
    # 1) ตรง ๆ
    if is_printable(b):
        outs.append(("raw-ascii", b))
    # 2) ถ้าเหมือน base64
    for cand in [b, b.strip(), b.replace(b"\n", b"")]:
        try:
            dec = base64.b64decode(cand, validate=True)
            if dec:
                outs.append(("base64", dec))
        except Exception:
            pass
    # 3) ถ้าเหมือน hex (เฉพาะ 0-9a-f)
    txt = ''.join(chr(x) for x in b if chr(x) in string.hexdigits)
    if len(txt) >= 2 and len(txt) % 2 == 0:
        try:
            dec = bytes.fromhex(txt)
            outs.append(("hex", dec))
        except Exception:
            pass
    # 4) ลอง zlib/gzip
    for tag, payload in list(outs) + [("raw", b)]:
        for tag2, fn in [("zlib", zlib.decompress), ("gzip", lambda x: gzip.GzipFile(fileobj=io.BytesIO(x)).read())]:
            try:
                dec = fn(payload)
                if dec:
                    outs.append((f"{tag}->{tag2}", dec))
            except Exception:
                pass
    # คัดที่อ่านออก
    nice = []
    for tag, payload in outs:
        if is_printable(payload, 0.75):
            nice.append((tag, payload))
    return nice

def md5_flag(s: bytes):
    return "flag{" + hashlib.md5(s).hexdigest() + "}"

def pick_best_candidate(cands):
    # เลือกข้อความที่ยาวสุดและพิมพ์ได้
    if not cands: return None
    return max(cands, key=lambda x: len(x[1]))

def main():
    pkts = rdpcap(PCAP)

    # รวมเฉพาะ ICMP (echo req/rep) แล้วจัดกลุ่มเป็นคู่สนทนา (ไม่สนทิศทาง)
    conv = defaultdict(list)
    for p in pkts:
        if p.haslayer(IP) and p.haslayer(ICMP):
            t = p[ICMP].type
            if t in (0, 8):  # reply/request
                a, b = sorted([p[IP].src, p[IP].dst])
                raw = b""
                if p.haslayer(Raw):
                    raw = bytes(p[Raw].load)
                conv[(a, b)].append({
                    "raw": raw,
                    "ipid": p[IP].id,
                    "seq": getattr(p[ICMP], "seq", 0),
                    "ident": getattr(p[ICMP], "id", 0),
                })

    if not conv:
        print("ไม่พบ ICMP conversation เลย ลองดู DNS/HTTP แทน")
        return

    # เลือกคู่ที่มีแพ็กเก็ตเยอะสุด (มีโอกาสเป็นช่องทางส่งข้อความ)
    best_key = max(conv, key=lambda k: len(conv[k]))
    stream = conv[best_key]
    print(f"[+] ใช้คู่ {best_key} จำนวนแพ็กเก็ต {len(stream)}")

    # สร้าง candidate bytes หลายแบบ
    raw_concat = b"".join(s["raw"] for s in stream if s["raw"])
    seq_bytes   = bytes([s["seq"] & 0xFF for s in stream])
    id_bytes    = bytes([s["ident"] & 0xFF for s in stream])
    ipid_lo     = bytes([s["ipid"] & 0xFF for s in stream])
    ipid_hi     = bytes([(s["ipid"] >> 8) & 0xFF for s in stream])

    candidates = [
        ("icmp-payload", raw_concat),
        ("icmp-seq(lo byte)", seq_bytes),
        ("icmp-id(lo byte)", id_bytes),
        ("ip.id(lo byte)", ipid_lo),
        ("ip.id(hi byte)", ipid_hi),
    ]

    all_readables = []
    for tag, blob in candidates:
        if not blob:
            continue
        decs = try_decode_layers(blob)
        for dtag, text in decs:
            all_readables.append((f"{tag}:{dtag}", text))

    if not all_readables:
        print("ยังไม่เจอข้อความอ่านได้ ลองดู DNS/HTTP หรือ timing channel")
        return

    best = pick_best_candidate(all_readables)
    print("\n[+] ข้อความที่อ่านได้ (ตัวอย่างที่ดีที่สุด):")
    print(best[1].decode(errors="replace"))
    print("\n[+] Flag (MD5 ของข้อความนี้):")
    print(md5_flag(best[1]))

    print("\n[*] ตัวเลือกอื่น ๆ ที่อ่านได้:")
    for tag, text in sorted(all_readables, key=lambda x: -len(x[1]))[:5]:
        print(f"- {tag} | {len(text)} bytes")

if __name__ == "__main__":
    main()
