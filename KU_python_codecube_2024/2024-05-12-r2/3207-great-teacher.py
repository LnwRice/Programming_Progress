scores = [50, 55, 65, 75, 85]

scores = list(map(int, scores))

sum = 0
for i in scores :
    sum += i

a = sum / len(scores)

c = 0

for i in scores :
    if i < a :
        c += 1

print(c)