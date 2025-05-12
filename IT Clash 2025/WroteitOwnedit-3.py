#เขียนเองนักเลงพอ
def read_input():
    try:
        return list(map(int, input().strip().split()))
    except:
        return []

def uni(a, b):
    result = []
    for x in a:
        if not contains(result, x):
            result.append(x)
    for x in b:
        if not contains(result, x):
            result.append(x)
    return result

def intersec(a, b):
    result = []
    for x in a:
        if contains(b, x) and not contains(result, x):
            result.append(x)
    return result

def diff(a, b):
    result = []
    for x in a:
        if not contains(b, x):
            result.append(x)
    return result

def contains(arr, value):
    for x in arr:
        if x == value:
            return True
    return False

def print_se(label, data):
    print(f"{label} {{", end="")
    print(", ".join(map(str, data)), end="")
    print("}\n")

# Main program
a = read_input()
b = read_input()

print_se("Union(A ∪ B):", uni(a, b))
print_se("Intersection(A ∩ B):", intersec(a, b))
print_se("Difference(A - B):", diff(a, b))
