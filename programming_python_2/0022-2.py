n = int(input())
m = n
if(n % 2 == 0) :
    m -= 1
mid = int(m / 2)

r = int((n+1)/2)

for i in range(r) :
    for j in range(m) :
        #print(mid, i, j)
        if j == mid - i or j == mid + i :
            print("*", end = '')
            continue
        print("-", end = '')
    print()

r = int(n/2)

if n % 2 == 0 :
    if n != 2 :
        print("*", end = '')
    for i in range(m-2) :
        print("-", end = '')
    print("*")
    r -= 1

for i in range(r-1, -1, -1) :
    for j in range(m) :
        #print(mid, i, j)
        if j == mid - i or j == mid + i :
            print("*", end = '')
            continue
        print("-", end = '')
    print()