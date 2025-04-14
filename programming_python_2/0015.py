a, b, c = list(map(int, input().split()))
print(max(b - a, c - b) - 1)