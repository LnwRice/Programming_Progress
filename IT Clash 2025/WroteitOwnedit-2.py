#เขียนเองนักเลงพอ
def read_input():
    try:
        return list(map(int, input().strip().split()))
    except:
        return []

def union(a, b):
    result = []
    for x in a:
        if not contains(result, x):
            result.append(x)
    for x in b:
        if not contains(result, x):
            result.append(x)
    return result

def intersection(a, b):
    result = []
    for x in a:
        if contains(b, x) and not contains(result, x):
            result.append(x)
    return result

def difference(a, b):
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

def print_set(label, data):
    open_brace = "{"
    close_brace = "}"
    comma_sep = ", ".join(map(str, data))
    output = " ".join([label, open_brace + comma_sep + close_brace + "\n"])
    print(output)

# Main program
a = read_input()
b = read_input()

print_set("Union(A ∪ B):", union(a, b))
print_set("Intersection(A ∩ B):", intersection(a, b))
print_set("Difference(A - B):", difference(a, b))
