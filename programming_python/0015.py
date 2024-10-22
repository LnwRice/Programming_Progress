x = input().split()

x = list(map(int, x))
"""
a = int(x[0])
b = int(x[1])
c = int(x[2])

count = 0
while True :
    if c - b == 1 :
        break
    a = b + 1
    a, b = b, a
    count = count + 1
"""
if x[2] - x[1] > x[1] - x[0] :
    print(x[2] - x[1] - 1)
else :
    print(x[1] - x[0] - 1)