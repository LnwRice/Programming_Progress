arr = []
tmp = []

def run(index) :
    if index == n :
        ans = arr[slice(0, n)]
        print(' '.join(map(str, ans)))
        return

    for i in range (1, n + 1) :
        if tmp[i] == 1 :
            continue

        #print(index, i)
        tmp[i] = 1
        arr[index] = i
        run(index + 1)
        tmp[i] = 0

n = int(input())

for i in range (0, n + 2) :
    arr.append(0)
    tmp.append(0)

run(0)


