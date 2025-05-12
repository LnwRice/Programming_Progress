from math import ceil
n = int(input())
tmp = [0] * 5
for i in range(n) :
    x = list(map(int, input().split()))
    for j in range(5) :
        tmp[j] += x[j]

sum = tmp[0]
sum += tmp[1] * 3.0 / 4.0
sum += tmp[2] * 1.0 / 2.0
sum += tmp[3] * 1.0 / 4.0
sum += tmp[4] * 1.0 / 8.0

print(ceil(sum))