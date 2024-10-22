a = 10
b = 7

c = 21 - a - b

if c != a and c != b and c <= 10 :
    d = 0
    for i in range(c, 11) :
        if i != a and i != b :
            d += 1
            #print(i)

    print(int(d*100/8))
else :
    print("0")