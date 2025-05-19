n, m = list(map(int, input().split()))
arr = []
dir = [(1, 1), (1, 0), (1, -1), (0, 1), (0, -1), (-1, 1), (-1, 0), (-1, -1)]
for i in range(n) :
    a = input()
    arr.append(a)

def addq(x, y) :
    

for i in range(n) :
    for j in range(m) :
        if arr[i][j] == '1' :
            addq(i, j)