n, m = list(map(int, input().split()))
arr = []
dir = [(1, 1), (1, 0), (1, -1), (0, 1), (0, -1), (-1, 1), (-1, 0), (-1, -1)]
for i in range(n) :
    a = list(input())
    arr.append(a)

#print(arr[1][1])

c = 1
def in_map(x, y) :
    if x < n and x >= 0 and y < m and y >= 0 :
        return 1
    return 0
def change_by(x, y) :
    if not in_map(x, y) :
        return 0
    if arr[x][y] == '0' :
        return 0
    return arr[x][y]
def is_1(x, y) :
    if not in_map(x, y) :
        return 0
    if arr[x][y] != '1' :
        return 0
    return 1
    
def act(x, y) :
    if arr[x][y] != '1' :
        return
    if change_by(x, y-1) :
        arr[x][y] = arr[x][y-1]
    elif change_by(x-1, y-1) :
        arr[x][y] = arr[x-1][y-1]
    elif change_by(x-1, y) :
        arr[x][y] = arr[x-1][y]
    elif change_by(x-1, y+1) :
        arr[x][y] = arr[x-1][y+1]
    else :
        global c
        c += 1
        arr[x][y] = c

def show() :
    for i in range(n) :
        for j in range(m) :
            print(arr[i][j], end=' ')
        print()

for i in range(n) :
    for j in range(m) :
        if arr[i][j] == '1' :
            act(i, j)
            if is_1(i, j+1) :
                arr[i][j+1] = arr[i][j]
            if is_1(i+1, j-1) :
                arr[i+1][j-1] = arr[i][j]

            if is_1(i+1, j) :
                arr[i+1][j] = arr[i][j]
            if is_1(i+1, j+1) :
                arr[i+1][j+1] = arr[i][j]
print(c-1)
show()