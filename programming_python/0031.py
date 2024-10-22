x = input().split()
x = list(map(int, x))
n = 3
c = 0
for i in range(n) :
    while x[i] > 1 :
        x[i] = int(x[i] / 2)
        c += 1

print(c)
