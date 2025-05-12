w, h, n = map(int, input().split())

arr = []
o = []
for i in range(n) :
    x, y = map(int, input().split())
    arr.append(x)
    o.append(x + y)
    #print(o)
arr.sort()
o.sort()

b = 0
m = 0
c = 0
j = 0
k = 0
for i in range(w) :
    while(j < n and arr[j] == i) :
        c += 1
        j += 1
    while(k < n and o[k] == i) :
        c -= 1
        k += 1
    if c == 1 :
        m += 1
    if c == 0 :
        b += 1
    #print(f"{c}")

print(f"{b*h} {m*h}")