import hashlib

text = "somchai_t"
md5_hash = hashlib.md5(text.encode()).hexdigest()

print("ข้อความ:", text)
print("MD5:", md5_hash)
