a = [0] * 10001
n = int(input())
inp = list(map(int, input().split()))
M = 0

for i in range(n) :
    a[inp[i]] += 1
    if M < a[inp[i]] :
        M = a[inp[i]]

for i in range(10001) :
    if a[i] == M :
        print(i, end = ' ')