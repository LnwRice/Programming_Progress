def fgcd(a, b) :
    if b == 0 :
        return a
    return fgcd(b, a % b)
a = int(input())
b = int(input())
print(int(a*b / fgcd(a, b)))