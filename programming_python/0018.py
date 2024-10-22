a, b = map(int, input().split())

#prime
p = [2, 3]
for i in range(5, a + 1) :
    c = 0
    for j in p :
        if i % j == 0 :
            c = -1
    if c == 0 :
        p.append(i)

#print(p)

arr = []
for i in range(a + 1) :
    c = 0
    arr.append(c)

#print(arr)

def run() :
    c = 0
    for i in p :
        for j in range(i, a + 1, i) :
            if arr[j] == 0 :
                #print(j)
                arr[j] = 1
                c = c + 1
                if c == b :
                    print(j)
                    return
                
run()
