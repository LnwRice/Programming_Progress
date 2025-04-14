n, m = map(int, input().split())
arr = []
for i in range(n) :
    x = list(map(int, input().split()))
    arr.append(x)
for i in range(n) :
    x = list(map(int, input().split()))
    for j in range(m) :
        arr[i][j] += x[j]

for i in range(n) :
    for j in range(m) :
        print(arr[i][j], end = ' ')
    print()