a = input()
a = list(map(int, a))

o = input()

b = input()
#print(b)
b = list(map(int, b))
#print(b)

def mul(a, b) :
    #print(a, b)
    tmp = []
    for i in range(200) :
        tmp.append(0)
    i = 0
    for k in range(len(a) - 1, -1, -1) :
        #print(k, end=" ")
        j = 0
        for l in range(len(b) - 1, -1, -1) :
            #print(l)
            tmp[i + j] += int(a[k] * b[l])
            j += 1
        i += 1

    for i in range(len(tmp)) :
        if tmp[i] > 9 :
            tmp[i+1] += int(tmp[i] / 10)
            tmp[i] = int(tmp[i] % 10)

    check = 0
    result = ""
    for i in range(len(tmp) - 1, -1, -1) :
        if tmp[i] != 0 :
            check = 1
        if check != 0 :
            result += str(tmp[i])

    return result

def plus(a, b) :
    tmp = []
    for i in range(200) :
        tmp.append(0)
    
    c = []
    for i in range(len(a) - 1, -1, -1) :
        c.append(a[i])
    d = []
    for i in range(len(b) - 1, -1, -1) :
        d.append(b[i])

    for i in range(max(len(a), len(b))) :
        if i < len(a) :
            tmp[i] += c[i]
        if i < len(b) :
            tmp[i] += d[i]

    for i in range(len(tmp)) :
        if tmp[i] > 9 :
            tmp[i+1] += int(tmp[i] / 10)
            tmp[i] = int(tmp[i] % 10)

    check = 0
    result = ""
    for i in range(len(tmp) - 1, -1, -1) :
        if tmp[i] != 0 and check == 0 :
            check = 1
        if check != 0 :
            result += str(tmp[i])

    return result

if o == '*' :
    print(mul(a, b))
else :
    print(plus(a, b))