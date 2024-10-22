n = int(input())

prime = [2, 3]

def find_prime(start, end) :
    for i in range(start, end) :
        c = 1
        for j in prime :
            if i % j == 0 :
                c = 0
                break
            if j * j > i :
                break
        if c == 1 :
            prime.append(i)

find_prime(5, n + 1)

for i in prime :
    print(i)