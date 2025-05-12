ch = [
    (10000, 20),
    (7000, 30)
]
t = 25

ch.sort()
ch.reverse()

sum = 0
i = 0
while t > 0 :
    if t > ch[i][1] :
        t -= ch[i][1]
        sum += ch[i][0] * ch[i][1]
    else :
        sum += ch[i][0] * t
        break
    i += 1

print(sum)