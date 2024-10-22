n = int(input())
m = int(input())

x = input().split()
x = list(map(int, x))

arr = []
tmp = []
for i in range(n + 1) :
    arr.append(0)
    tmp.append(0)

def run(index) :
    if index == n :
        for i in range(n) :
            print(arr[i], end = " ")
        print("")

    for i in range(1, n + 1) :
        if index == 0 and i in x :
            continue
        if tmp[i] == 1 :
            continue
        tmp[i] = 1
        arr[index] = i
        run(index + 1)
        tmp[i] = 0


run(0)