month = (31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31)
day = ("Sunday", "Monday", "Tuesday", "Wednesday", "Thursday", "Friday", "Saturday")
d = 4
n, m = map(int, input().split())

for i in range(m - 1) :
    d += month[i]

d += n - 1
d %= 7

print(day[d])