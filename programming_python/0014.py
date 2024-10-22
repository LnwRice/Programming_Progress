def gcd(a, b) :
    if a % b == 0 :
        return b
    return gcd(b, a % b)

x = input().split()
a = int(x[0])
b = int(x[1])

#print(a, b)

print(gcd(a, b))