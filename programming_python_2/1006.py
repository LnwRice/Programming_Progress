dice = [0] * 6
def init_dice() :
    for i in range(6) :
        dice[i] = i+1
    dice[3], dice[4] = dice[4], dice[3]
#123546

def F() :
    dice[0], dice[1] = dice[1], dice[0]
    #213546
    dice[0], dice[3] = dice[3], dice[0]
    #513246
    dice[3], dice[5] = dice[5], dice[3]
    #513642
def B() :
    dice[0], dice[1] = dice[1], dice[0]
    #213546
    dice[1], dice[5] = dice[5], dice[1]
    #263541
    dice[3], dice[5] = dice[5], dice[3]
    #263145
def L() :
    dice[0], dice[2] = dice[2], dice[0]
    #321546
    dice[0], dice[4] = dice[4], dice[0]
    #421536
    dice[4], dice[5] = dice[5], dice[4]
    #421563
def R() :
    dice[0], dice[2] = dice[2], dice[0]
    #321546
    dice[2], dice[5] = dice[5], dice[2]
    #326541
    dice[4], dice[5] = dice[5], dice[4]
    #326514
def C() :
    dice[1], dice[2] = dice[2], dice[1]
    #132546
    dice[1], dice[3] = dice[3], dice[1]
    #152346
    dice[4], dice[1] = dice[1], dice[4]
    #142356
def D() :
    dice[1], dice[2] = dice[2], dice[1]
    #132546
    dice[2], dice[3] = dice[3], dice[2]
    #135246
    dice[4], dice[3] = dice[3], dice[4]
    #135426

def run(ch) :
    if ch == 'F' :
        F()
    elif ch == 'B' :
        B()
    elif ch == 'L' :
        L()
    elif ch == 'R' :
        R()
    elif ch == 'C' :
        C()
    elif ch == 'D' :
        D()

n = int(input())
for i in range(n) :
    init_dice()
    x = input()
    for j in x :
        run(j)
    print(dice[1], end = ' ')