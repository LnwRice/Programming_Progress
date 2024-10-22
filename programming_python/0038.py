n = int(input())

arr = []
for i in range(n) :
    arr.append(input())

arr.sort()

print(arr[0])
for i in range(1, len(arr)) :
    if arr[i] == arr[i - 1] :
        continue
    print(arr[i])