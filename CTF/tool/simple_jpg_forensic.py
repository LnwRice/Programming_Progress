import os

print("Current Directory:", os.getcwd()) # เช็คว่าตอนนี้โปรแกรมทำงานที่โฟลเดอร์ไหน
print("Files in Directory:", os.listdir()) # ดูรายชื่อไฟล์รอบๆ ตัว

def simple_jpg_forensic(filepath):
    print(f"--- Analyzing: {filepath} ---")
    
    # 1. Check Magic Bytes
    with open(filepath, 'rb') as f:
        header = f.read(4)
        if header.startswith(b'\xff\xd8\xff'):
            print("[+] Header: Valid JPEG (FF D8 FF)")
        else:
            print(f"[-] Header: Invalid! Found {header.hex()}")

    # 2. Extract Strings (Basic)
    print("\n[!] Searching for interesting strings...")
    with open(filepath, 'rb') as f:
        content = f.read()
        import re
        # ค้นหาข้อความที่ยาว 4 ตัวขึ้นไป
        strings = re.findall(b"[a-zA-Z0-9_{}!-]{4,}", content)
        for s in strings:
            s_decoded = s.decode('utf-8', errors='ignore')
            if any(key in s_decoded.lower() for key in ["flag", "ctf", "key", "pass", "{", "user", "secret", "="]):
                print(f"[FOUND] {s_decoded}")

# วิธีใช้: simple_jpg_forensic('img.jpg')
simple_jpg_forensic(r'C:\Users\iamto\Desktop\xssman.md.jpg')