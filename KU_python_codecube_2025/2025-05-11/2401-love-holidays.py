y = 2025
m = 3
wd = 6

tmp = [0, 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31]

def is_leap_year(n) :
    if n % 4 == 0 :
        if n % 400 == 0 :
            return 1
        if n % 100 == 0 :
            return 0
        return 1
if is_leap_year(y) :
    tmp[2] += 1

d = wd - 1
for i in range(m) :
    d += tmp[i]
d %= 7
#print(d)

c = 0
for i in range(d, d + tmp[m]) :
    if i % 7 == 0 or i % 7 == 6 :
        c += 1
print(c)