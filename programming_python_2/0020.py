score = [0] * 5

for i in range(5) :
    x = list(map(int, input().split()))
    for j in range(4) :
        score[i] += x[j]

M = 0
index = -1
for i in range(5) :
    if M < score[i] :
        M = score[i]
        index = i + 1

print(index, end = ' ')
print(M)