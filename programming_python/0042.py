from sys import set_int_max_str_digits
set_int_max_str_digits(20000)

q = int(input())

for i in range(q) :
    n = int(input())
    print(2**n)