n = int(input())

w = int(n)
if w % 2 == 0 :
    w -= 1

#print(type(n))
#print(n, w)

for i in range(int(n / 2)) :
    for j in range(w) :
        if j == int(w / 2) - i or j == int(w / 2) + i :
            print("*", end = "")
        else :
            print("-", end = "")
    print("")

for i in range(int((n + 1) / 2) - 1, -1, -1) :
    for j in range(w) :
        if j == int(w / 2) - i or j == int(w / 2) + i :
            print("*", end = "")
        else :
            print("-", end = "")
    print("")
        