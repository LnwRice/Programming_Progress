x = []

for i in range(10) :
    x.append(int(input()))

a = []
for i in range(10) :
    s = x[i] % 42
    if s not in a :
        a.append(s)

print(len(a))