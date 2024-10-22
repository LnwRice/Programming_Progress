x = input().split()
x = list(map(int, x))
A, B, C = x[0], x[1], x[2]

"""
prime = [2]

def find_prime(n) :
    for i in range(3, n + 1) :
        c = 0
        for j in prime :
            if j*j > i :
                break
            if i % j == 0 :
                c = 1
                break
        if c == 0 :
            prime.append(i)

find_prime(1000000)
"""
def do(start, end) :
    for i in range(start, end) :
        if i == 0 or A % i != 0 :
            continue
        k = int(A / i)
        for j in range(-101, 101) :
            if j == 0 or C % j != 0 :
                continue
            l = int(C / j)
            if A == i * k and B == i*l + j*k and C == j*l :
                print(i, j, k, l)
                return True
    return False

def run() :
    if do(1, 101) :
        return
    elif do(-100, 101) :
        return
                    
    print("No Solution")
                    
run()
                    


"""
arr = [0, 0, 0, 0]
def do(index, start, end) :
    print(index)
    if index == 4 :
        if A == arr[0] * arr[2] and B == (arr[0] * arr[3]) + (arr[1] * arr[2]) and C == arr[1]*arr[3] :
                        print(arr[0], arr[1], arr[2], arr[3])
                        return
    for i in range(start, end) :
        arr[index] = i
        do(index + 1, start, end)

        

    for i in range(start, end) :
        for j in range(start, end) :
            for k in range(start, end) :
                if i * k > A :
                    break
                for l in range(start, end) :
                    if j * l > C :
                        break
                    if A == i * k and B == i*l + j*k and C == j*l :
                        print(i, j, k, l)
                        return


                                   
    else :
        start = 1
        end = 101     
        i = 0
        for j in range(start, end) :
            if j == 0 :
                continue
            if C % j != 0 :
                continue
            l = int(C / j)
            k = int(B / j)
            if A == i * k and B == i*l + j*k and C == j*l :
                print(i, j, k, l)
                return
        
        start = -101
        end = 101     
        i = 0
        for j in range(start, end) :
            if j == 0 :
                continue
            if C % j != 0 :
                continue
            l = int(C / j)
            k = int(B / j)
            if A == i * k and B == i*l + j*k and C == j*l :
                print(i, j, k, l)
                return
"""