x = input()
x = list(map(int, x))
t = 0
e = 0
for i in x :
    t = ((t * 10) + i) % 3
    e = ((e * 10) + i) % 11

print(t, e)