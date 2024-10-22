table = [
    [1, 2, 3],
    [4, 5, 6],
    [7, 8, 9]
]

n = 3
m = 3
M = -9999999
for i in range(n) :
    sum = 0
    sum2 = 0
    for j in range(m) :
        sum = sum + table[i][j]
        sum2 = sum2 + table[j][i]
    if M < sum :
        M = sum
    if M < sum2 :
        M = sum2

print(M)