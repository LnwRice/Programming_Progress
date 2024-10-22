n = int(input())

if n % 2 == 0 :
    n -= 1

def fac2(n, r) :
    sum = 1
    for i in range(n - r + 1, n + 1) :
        sum *= i
    return sum

def fac(r) :
    sum = 1
    for i in range(1, r + 1) :
        sum *= i
    return sum

if n == 1 :
    print("2")
else :
    #n! / (n-r)!r!
    #7! / 4!3!
    r = int(n / 2)
    print(int(fac2(n, r) / fac(r)) * 2)