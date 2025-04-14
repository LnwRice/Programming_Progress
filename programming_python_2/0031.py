import math
x = list(map(int, input().split()))
print(int(math.log2(x[0])) + int(math.log2(x[1])) + int(math.log2(x[2])))