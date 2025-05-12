def find_gcd(a, b) :
    if b == 0 :
        return a
    return find_gcd(b, a % b)
def find_lcm(a, b) :
    return a * b / find_gcd(a, b)
n = int(input())
x = list(map(int, input().split()))
curr = x[0]
for i in range(1, n) :
    curr = find_lcm(curr, x[i])
print(int(curr))