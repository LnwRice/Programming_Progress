n = 100

def run(n) :
    tmp = []
    i = int(n)
    l = 0
    while i > 0 :
        tmp.append(i % 10)
        i /= 10
        i = int(i)
        l += 1
    tmp.reverse()

    s1 = 0
    s2 = 0
    s3 = 0
    for i in range(l - 2) :
        s1 *= 10
        s1 += tmp[i]
        s2 = 0
        for j in range(i + 1, l - 1) :
            if (j == i + 1 and tmp[j] == 0) and (l-1) - (i+1) != 1 :
                break
            s2 *= 10
            s2 += tmp[j]
            s3 = 0
            for k in range(j + 1, l) :
                if k == j + 1 and tmp[k] == 0 :
                    break
                s3 *= 10
                s3 += tmp[k]
            #print(i, j, k)
            #print(s1, s2, s3)
            if s1 * s2 == s3 :
                print("yes")
                return
    print("no")

run(n)