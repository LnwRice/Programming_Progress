# recycle_secrets.py
import re
import mmap

# ชื่อไฟล์อิมเมจ (ต้องอยู่โฟลเดอร์เดียวกันกับสคริปต์)
IMG = r"c:\Users\iamto\Desktop\Programming Proguess\CTF\CTF2025\Digital Forensic\recycle_secrets.img"

# regex หา flag เช่น flag{...}
pattern = re.compile(rb"flag\{[^\r\n}]{0,200}\}", re.IGNORECASE)

def main():
    with open(IMG, "rb") as f:
        mm = mmap.mmap(f.fileno(), 0, access=mmap.ACCESS_READ)
        hits = pattern.findall(mm)
        if not hits:
            print("❌ ไม่เจอ flag ในไฟล์ image")
        else:
            print(f"✅ เจอ {len(hits)} ตำแหน่งที่มี flag:")
            for i, h in enumerate(hits, 1):
                try:
                    print(f"{i}. {h.decode('utf-8', 'ignore')}")
                except:
                    print(f"{i}. (binary) {h}")

if __name__ == "__main__":
    main()
