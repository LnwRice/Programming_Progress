import base64

data = "6278"
# แปลงเป็น hex string
hexed = data.encode().hex()         # "36323738"
# แปลงเป็น base64
b64ed = base64.b64encode(data.encode()).decode()   # "NjI3OA=="

# รวมกันให้ครบ 16 ตัว
result = hexed + b64ed[:8]
print(result) 
