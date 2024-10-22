n = int(input())

arr = []
for i in range(n) :
    arr.append(0)

c = 0

def check() :
    global c
    #print(arr)
    if abs(arr.count(0) - arr.count(1)) <= 1 :
        c += 1
    return

def run(index, next) :
    arr[index] = next
    if index == n - 1 :
        check()
        return
    run(index + 1, 0)
    run(index + 1, 1)

run(0, 0)
run(0, 1)

print(c)