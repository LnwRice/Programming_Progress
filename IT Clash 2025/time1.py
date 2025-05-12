t = input()
v1 = input()
v2 = input()

# แยก n และ m จาก input รูปแบบ "n <-> m"
i = 0
found = 0
while found == 0:
    if t[i] == '<':
        found = 1
    else:
        i = i + 1

# แปลง n
a = 0
j = 0
while j < i - 1:
    a = a * 10 + (ord(t[j]) - 48)
    j = j + 1

# แปลง m
b = 0
j = i + 4
while j < len(t):
    b = b * 10 + (ord(t[j]) - 48)
    j = j + 1

# แปลง v1, v2
i = 0
v_1 = 0
while i < len(v1):
    v_1 = v_1 * 10 + (ord(v1[i]) - 48)
    i = i + 1

i = 0
v_2 = 0
while i < len(v2):
    v_2 = v_2 * 10 + (ord(v2[i]) - 48)
    i = i + 1

# สมชายเดินหน้า, คชสารถอยหลัง
meet = 0
s = a
k = b

# ลูปแบบมีขอบเขตจำกัดเพื่อกันหลุด
i = 0
limit = 100  # พอเพียงในช่วง 1-31
while i < limit:
    s = a + i * v_1
    k = b - i * v_2
    if s > b or k < a:
        i = limit  # หลุดลูป
    elif s == k:
        print(s)
        meet = 1
        i = limit  # หลุดลูป
    else:
        i = i + 1

# ถ้าไม่เจอ
if meet == 0:
    print("So sadly doe TT.")
