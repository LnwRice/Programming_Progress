n = int(input())
tmp = [0] * 10
x = list(map(int, input().split()))
for i in range(n) :
    tmp[x[i]] += 1

def run(s) :
    for i in range(s, 10) :
        if tmp[i] > 0 :
            return i

r = run(0)
if r == 0 :
    r = run(1)
print(r, end = '')
tmp[r] -= 1

for i in range(n-1) :
    r = run(0)
    tmp[r] -= 1
    print(r, end = '')