n = int(input())
ins = []
inb = []

for i in range(n) :
    x, y = map(int, input().split())
    ins.append(x)
    inb.append(y)

tmp = [0]*n
m = 2001001001
sum = 0

def run(index) :
    global sum
    global m
    global tmp
    if index == n :
        if sum == 0 :
            return
        sums = 1
        sumb = 0
        for i in range(n) :
            if tmp[i] :
                sums *= ins[i]
                sumb += inb[i]
        if m > abs(sums - sumb) :
            m = abs(sums - sumb)
        return
    for i in range(2) :
        tmp[index] = i
        sum += i
        run(index + 1)
        tmp[index] = 0
        sum -= i

run(0)
print(m)