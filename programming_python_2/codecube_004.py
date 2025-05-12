def find_gcd(a, b) :
    if b == 0 : 
        return a
    return find_gcd(b, a % b)

n = int(input())
x = list(map(int, input().split()))
curr = x[0]
for i in range(1, n) :
    curr = find_gcd(curr, x[i])
#print(curr)

sum = 0
for i in x :
    sum += i / curr
print(int(sum))