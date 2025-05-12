#ตำแหน่งนี้พี่คัดมาเอง
def is_prime(n):
    if n < 2:
        return False
    if n == 2:
        return True
    if n % 2 == 0:
        return False
    for i in range(3, int(n ** 0.5) + 1, 2):
        if n % i == 0:
            return False
    return True

S = input().strip()
result = ""

for i in range(len(S)):
    digit = int(S[i])
    if is_prime(i) and is_prime(digit):
        result += S[i]

print(result if result else "ERROR")
