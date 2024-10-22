n = int(input())
"""
x = []
y = []
h = []
"""
tmp = []    
for i in range(300) :
    tmp.append(0)  

M = 0
for i in range(n) :
    x, h, y = input().split()
    x = int(x)
    h = int(h)
    y = int(y)
    if M < y :
        M = y
    for j in range(x, y) :
        if h > tmp[j] :
            tmp[j] = h

#print(tmp)

a = 0
for i in range(1, M + 1) :
    if tmp[i] != tmp[i - 1] :
        print(i, tmp[i], end = " ")
    
#print(M, 0)