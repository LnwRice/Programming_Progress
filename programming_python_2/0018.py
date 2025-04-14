n, k = map(int, input().split())
arr = []
for i in range(2, n+1) :
    arr.append(i)

c = 0
while c < k :
    c += 1
    if c >= k :
        print(arr[0])
        break
    index = arr[0]
    arr.pop(0)
    for i in arr :
        if i % index == 0 :
            arr.remove(i)
            c += 1
        if c >= k :
            print(i)
            break