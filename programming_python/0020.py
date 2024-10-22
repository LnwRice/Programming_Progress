arr = []

index = 0
M = -1000000
for i in range(5) :
    sum = 0
    x = input().split()
    x = list(map(int, x))
    for k in x :
        sum += k
    if M < sum :
        M = sum
        index = i + 1
    arr.append(x)

print(index, M)