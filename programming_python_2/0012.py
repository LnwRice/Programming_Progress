str_ = input()
n = len(str_)

def one(n) :
    print(".", end = '')
    for i in range(n) :
        if i % 3 == 2 :
            print(".*..", end = '')
        else :
            print(".#..", end = '')
    print()
def two(n) :
    print(".", end = '')
    for i in range(n) :
        if i % 3 == 2 :
            print("*.*.", end = '')
        else :
            print("#.#.", end = '')
    print()
def three(n) :
    print("#", end = '')
    for i in range(n) :
        if i % 3 == 0 or (i % 3 == 1 and i == n-1) :
            print(f".{str_[i]}.#", end = '')
        else :
            print(f".{str_[i]}.*", end = '')
    print()

one(n)
two(n)
three(n)
two(n)
one(n)