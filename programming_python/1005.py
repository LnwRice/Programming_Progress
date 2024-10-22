n = int(input())
x = input().split()
x = list(map(int, x))

M = 0
Mi = 0
Mc = 0
sum = 0
c = 0
for i in range(n - 1, -1, -1) :
    sum += int(x[i])
    c += 1
    if sum > M and c >= 3 :
        M = sum
        Mi = i
        Mc = c
    if sum <= 0 :
        sum = 0
        c = 0

if M > 0 :
    for i in range(Mi, Mi + Mc) :
        print(int(x[i]), end = " ")
    print("")
    print(M)
else :
    print("Empty sequence")

