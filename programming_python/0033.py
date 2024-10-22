n = int(input())
x = input().split()
x = list(map(int, x))

M = 0
iM = []

for i in x :
    a = x.count(i)
    if a > M and i not in iM :
        iM = []
        M = a
        iM.append(i)
    elif a == M and i not in iM :
        iM.append(i)

iM.sort()
for i in range(len(iM)) :
    print(iM[i], end = " ")