from math import ceil
n, m = map(int, input().split())
l, k = map(int, input().split())
c = int(input())

sum = 0
for i in range(n) :
    x = list(map(int, input().split()))
    for j in x :
        sum += j

print(ceil((sum + l*k*c) / c))