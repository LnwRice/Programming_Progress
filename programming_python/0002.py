n = int(input())
arr = []
M = -2000000001
m = 2000000001

for i in range(n) :
    arr.append(int(input()))
    if M < arr[i] :
        M = arr[i]
    if m > arr[i] :
        m = arr[i]

print(f"{m}\n{M}")

