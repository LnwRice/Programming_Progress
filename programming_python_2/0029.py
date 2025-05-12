from math import ceil
a, b = map(int, input().split())
if b < a :
    print("2")
else :    
    print(ceil(b/a))