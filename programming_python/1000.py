l = int(input())
n = int(input())

arr = []
for i in range (n) :
    arr.append(input())
"""
for i in range(n - 1) :
    #print(i)
    c = 0
    for j in range(l) :
        if arr[i][j] != arr[i+1][j] :
            c += 1
        if c > 2 :
            break
    if c > 2 :
        print(arr[i])
        break
    if i == n - 2 :
        print(arr[i+1])
        break
        
"""