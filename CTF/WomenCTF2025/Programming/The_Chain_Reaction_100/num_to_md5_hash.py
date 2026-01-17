import hashlib

number = 1983665

md5_hash = hashlib.md5(str(number).encode("utf-8")).hexdigest()
print(md5_hash)

# 701e59c51490532d53d334a5fb2a061e
# WTCTT2025{701e59c51490532d53d334a5fb2a061e}