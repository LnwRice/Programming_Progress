n = int(input())
x = list(map(int, input().split()))
M = 0
l = -1
r = -1
sum = 0
ind = 0
for i in range(n) :
    sum += x[i]
    if sum < 0 :
        sum = 0
        ind = i+1
    if M < sum :
        M = sum
        l = ind
        r = i + 1

if M <= 0 :
    print("Empty sequence")
else :
    for i in range(l, r) :
        print(x[i], end = ' ')
    print()
    print(M)