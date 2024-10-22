import math

x = input()
x = x.split()
a = float(x[0])
b = float(x[1])

c = math.sqrt(a ** 2 + b ** 2)

print('%.6lf'%(c))