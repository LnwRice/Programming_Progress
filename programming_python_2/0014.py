def find_gcd(a, b) :
    if b == 0 :
        return a
    return find_gcd(b, a % b)
x, y = map(int, input().split())
print(find_gcd(x, y))