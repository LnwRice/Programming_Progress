x = input().split()
n = int(x[0])
m = int(x[1])

x = input().split()
l = int(x[0])
k = int(x[1])

c = int(input())

arr = []
for i in range(n) :
    x = input().split()
    x = list(map(int, x))
    arr.append(x)

sum = 0
for i in range(n) :
    for j in range(m) :
        sum += arr[i][j]

sum += l * k * c

ans = int(sum / c)
if sum % c != 0 :
    ans += 1
print(ans)