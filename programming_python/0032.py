n = int(input())
x = input().split()
x = list(map(int, x))

arr = []
for i in range(10) :
    arr.append(0)

for i in x :
    arr[i] += 1

for i in range(len(x)) :
    for j in range(10) :
        if i == 0 and j == 0 :
            pass
        elif arr[j] > 0 :
            print(j, end = "")
            arr[j] -= 1
            break