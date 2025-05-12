def find_gcd(a, b) :
    if b == 0 :
        return a
    return find_gcd(b, a % b)
a = int(input())
b = int(input())
print(find_gcd(a, b))