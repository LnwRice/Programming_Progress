x = []
n = 4

for i in range(n) :
    x.append(input())

arr = []
for i in range(n) :
    a = input().split()
    a = list(map(int, a))
    arr.append(a)

score = [0, 0, 0, 0]
for i in range(n) :
    for j in range(i + 1, n) :
        if arr[i][j] > arr[j][i] :
            score[i] += 3
        elif arr[i][j] < arr[j][i] :
            score[j] += 3
        else :
            score[i] += 1
            score[j] += 1

data = {x[0] : score[0]}
for i in range(1, n) :
    data.update({x[i] : score[i]})

get = [0, 0, 0, 0]
lose = [0, 0, 0, 0]
for i in range(n) :
    for j in range(n) :
        get[i] += arr[i][j]
        lose[i] += arr[j][i]

#score.sort()
#print(x)
#print(score)
for i in range(n) :
    for j in range(i + 1, n) :
        if score[i] < score[j] :
            score[i], score[j] = score[j], score[i]
            x[i], x[j] = x[j], x[i]
            get[i], get[j] = get[j], get[i]
            lose[i], lose[j] = lose[j], lose[i]

for i in range(1, n) :
    if score[i - 1] == score[i] :
        if get[i - 1] - lose[i - 1] < get[i] - lose[i] :
            score[i - 1], score[i] = score[i], score[i - 1]
            x[i], x[i - 1] = x[i - 1], x[i]
        elif get[i - 1] - lose[i - 1] == get[i] - lose[i] :
            if get[i - 1] < get[i] :
                score[i - 1], score[i] = score[i], score[i - 1]
                x[i], x[i - 1] = x[i - 1], x[i]

for i in range(n) :
    print(x[i], end = " ")
    print(score[i])