tmp = [0] * 43
for i in range(10) :
    x = int(input())
    tmp[x % 42] += 1
c = 0
for i in tmp :
    if i > 0 :
        c += 1
print(c)