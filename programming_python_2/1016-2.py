from math import sqrt
ch = list(input())
x = 0
y = 0
di = ""
n = "NEWS"

sum = 0
for i in ch :
    if i == ' ' :
        if di == "N" :
            y += sum
        elif di == "S" :
            y -= sum
        elif di == "E" :
            x += sum
        elif di == "W" :
            x -= sum
        elif di == "NE" :
            x += sqrt(sum*sum / 2)
            y += sqrt(sum*sum / 2)
        elif di == "NW" :
            x -= sqrt(sum*sum / 2)
            y += sqrt(sum*sum / 2)
        elif di == "SE" :
            x += sqrt(sum*sum / 2)
            y -= sqrt(sum*sum / 2)
        elif di == "SW" :
            x -= sqrt(sum*sum / 2)
            y -= sqrt(sum*sum / 2)

        sum = 0
        di = ""
        continue
    if i == '*' :
        break
    
    c = 1
    for j in n :
        if i == j :
            di += i
            c = 0
            break
    if c and int(i) >= 0 and int(i) <= 9 :
        sum *= 10
        sum += int(i)

print("%.3f %.3f"%(x, y))
print("%.3f"%sqrt(x*x + y*y))