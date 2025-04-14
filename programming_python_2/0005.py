import math
x, y = map(float, input().split())
ans = math.sqrt((x * x) + (y * y))
print(f"{ans:.6f}")