from math import comb

N = int(input())
count = 0

for a in range(N + 1):
    b = N - a
    if 0 <= a <= 5 and 0 <= b <= 5 and abs(a - b) <= 1:
        count += comb(N, a)

print(count)
