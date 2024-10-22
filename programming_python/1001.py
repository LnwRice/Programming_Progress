x = input().split()
x = list(map(int, x))
n = x[0]
m = x[1]

arr = []
for i in range(n) :
    arr.append(list(input()))

#print(arr)

stone = input().split()
stone = list(map(int, stone))

top = []
for i in range(m) :
    top.append(0)
    check = 0
    for j in range(n) :
        if arr[j][i] == 'O' :
            check = 1
            top[i] = int(j)
            break
    if check == 0 :
        top[i] = int(n - 1)

#print(top[0], type[top[0]])

for i in range(m) :
    a = int(top[i])
    for j in range(a, -1, -1) :
        if stone[i] > 0 and arr[j][i] == '.' :
            stone[i] -= 1
            arr[j][i] = '#'
        if stone[i] == 0 :
            break

for i in range(n) :
    result = ''
    for j in range(m) :
        result += arr[i][j]
    print(result)