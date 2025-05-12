n = int(input())
m = n
if(n % 2 == 0) :
    m -= 1
mid = m / 2

r = int((n+1)/2)

for i in range(r) :
    for j in range(m) :
        if mid + i < m and j == mid + i :
            print("*", end = '')
            continue
        if mid - i >= 0 and j == mid - i :
            print("*", end = '')
            continue
        print("-", end = '')
    print()