tmp = [0] * 101
tmp[0] = 1

for i in range(6, 101) :
    if tmp[i-6] > 0 :
        tmp[i] += 1
    if i >= 9 and tmp[i-9] > 0 :
        tmp[i] += 1
    if i >= 20 and tmp[i-20] > 0 :
        tmp[i] += 1

n = int(input())
c = 1
for i in range(1, n+1) :
    if tmp[i] > 0 :
        print(i)
        c = 0
if c :
    print("no")