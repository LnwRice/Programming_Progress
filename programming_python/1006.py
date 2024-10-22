n = int(input())

str = []
dice = []
for i in range(n) :
    str.append(list(input()))
    dice.append([1, 2, 3, 5, 4, 6])

for i in range(n) :
    for j in range(len(str[i])) :
        t = dice[i][0]
        f = dice[i][1]
        l = dice[i][2]
        b = dice[i][3]
        r = dice[i][4]
        o = dice[i][5]
        if str[i][j] == 'F' :
            t, f, b, o = b, t, o, f
        if str[i][j] == 'B' :
            t, f, b, o = f, o, t, b
        if str[i][j] == 'L' :
            t, l, r, o = r, t, o, l
        if str[i][j] == 'R' :
            t, l, r, o = l, o, t, r
        if str[i][j] == 'C' :
            f, l, b, r = r, f, l, b
        if str[i][j] == 'D' :
            f, l, b, r = l, b, r, f
        dice[i][0] = t
        dice[i][1] = f
        dice[i][2] = l
        dice[i][3] = b
        dice[i][4] = r
        dice[i][5] = o
    print(dice[i][1], end = " ")


