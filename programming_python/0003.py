x = input()
x = x.split()
#print(x)
n = int(x[0])
m = int(x[1])

arr = []
arr2 = []

for i in range(n) :
    #a = input()
    #a = a.split()
    arr.append(input().split())
for i in range(n) :
    #a = input()
    #a = a.split()
    arr2.append(input().split())

#print(arr)
"""
tmp = []
tmp2 = []
for i in range(0, n) :
    a = []
    b = []
    for j in range(0, m*2, 2) :
        a.append(arr[i][j])
        b.append(arr2[i][j])
    tmp.append(a)
    tmp2.append(b)



for i in range(n) :
    a = list(input())
    b = []
    for j in range(len(a)) :
        if a[j] != ' ' :
            b.append(a[j])
    for j in range(m) :
        arr[i][j] = arr[i][j] + b[j]
"""

sum = arr.copy()
for i in range(n) :
    for j in range(m) :
        sum[i][j] = int(sum[i][j]) + int(arr2[i][j])

for i in range(n) :
    for j in range(m) :
        print(sum[i][j], end = " ")
    print("")