n = int(input())

x = []
y = []
for i in range(n) :
    a = input().split()
    x.append(int(a[0]))
    y.append(int(a[1]))

M = 0
for i in range(n) :
    for j in range(i + 1, n) :
        for k in range(j + 1, n) :
            current = abs((x[i] * y[j]) + (x[j] * y[k]) + (x[k] * y[i]) - (y[i] * x[j]) - (y[j] * x[k]) - (y[k] * x[i])) / 2
            if M < current :
                M = current

print("{:.3f}".format(M))