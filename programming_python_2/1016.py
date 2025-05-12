from math import sqrt
ch = list(input())
x = 0
y = 0

sum = 0
for i in ch :
    if i == ' ' :
        sum = 0
        continue
    if i == '*' :
        break
    if i == 'N' :
        y += sum
    elif i == 'S' :
        y -= sum
    elif i == 'E' :
        x += sum
    elif i == 'W' :
        x -= sum
    elif int(i) >= 0 and int(i) <= 9 :
        sum *= 10
        sum += int(i)

print(f"{x}.000 {y}.000")
print("%.3f"%sqrt(x*x + y*y))