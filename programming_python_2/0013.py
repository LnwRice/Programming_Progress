arr = []
sum = 0
for i in range(9) :
    x = int(input())
    arr.append(x)
    sum += x

ans = 0
for i in range(9) :
    for j in range(i + 1, 9) :
        if sum - (arr[i] + arr[j]) == 100 :
            ans = 1
            break
    if ans :
        break

for l in range(9) :
    if l == i or l == j :
        continue
    print(arr[l])