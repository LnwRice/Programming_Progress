import sys 
import math
sys.set_int_max_str_digits(10000)

n = int(input())
for i in range(n) :
    x = int(input())
    print(1 << x)