arr = [0] * 100000
tmp = [0] * 100000
ans = []

def merge(start, end) :
    mid = int((start + end) / 2)
    if mid <= start :
        return
    merge(start, mid)
    merge(mid, end)

    i = start
    j = mid
    k = start

    while i < mid and j < end :
        if arr[i] <= arr[j] :
            tmp[k] = arr[i]
            i += 1
            k += 1
        elif arr[i] > arr[j] :
            ans.append((arr[i], arr[j]))
            tmp[k] = arr[j]
            j += 1
            k += 1
    
    while i < mid :
        tmp[k] = arr[i]
        i += 1
        k += 1
    while j < end :
        tmp[k] = arr[j]
        j += 1
        k += 1

arr = list(map(int, input().split()))
merge(0, len(arr))

print(ans)