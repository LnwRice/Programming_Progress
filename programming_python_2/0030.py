n = input()

sum = 0
el = 0

for i in n :
    sum += int(i)
    el *= 10
    el += int(i)
    el %= 11

sum %= 3
print(sum, end = ' ')
print(abs(el), end = '')