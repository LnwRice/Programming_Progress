n = input()
n = int(n)
s = []
b = []
arr = []
for i in range(n) :
    x = input().split()
    x = list(map(int, x))
    s.append(x[0])
    b.append(x[1])
    arr.append(0)

m = 1000000001
def check() :
    global m
    x = 1
    y = 0
    for i in range(len(arr)) :
        if arr[i] == 1 :
            x *= s[i]
            y += b[i]

    if y != 0 and abs(y - x) < m :
        m = abs(y - x)

def run(index, next) :
    if index == n :
        return
    arr[index] = next
    check()

    run(index + 1, 0)
    run(index + 1, 1)

run(0, 0)
run(0, 1)

print(m)