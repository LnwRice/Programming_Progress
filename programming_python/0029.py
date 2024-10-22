x = input().split()
x = list(map(int, x))

ans = 0
if x[0] > x[1] :
    ans = 2
elif x[1] % x[0] == 0 :
    ans = int(x[1] / x[0])
else :
    ans = int((x[1] / x[0]) + 1)

print(ans)