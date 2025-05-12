n = 4
rs = [
    100,
    50,
    20,
    10,
    40,
    30,
    50,
    100
]

m = 1001001001
for i in range(len(rs)) :
    M = 0
    for j in range(n) :
        if M < rs[j] :
            M = rs[j]
    if m > M :
        m = M
print(m)