a = 0
b = 0
g = 0

A = ['A', 'B', 'C']
B = ['B', 'A', 'B', 'C']
G = ['C', 'C', 'A', 'A', 'B', 'B']

n = int(input())
x = list(input())

count_a = 0
count_b = 0
count_g = 0
for i in x :
    if count_a == len(A) :
        count_a = 0    
    if count_b == len(B) :
        count_b = 0
    if count_g == len(G) :
        count_g = 0

    if i == A[count_a] :
        a = a + 1
    if i == B[count_b] :
        b = b + 1
    if i == G[count_g] :
        g = g + 1

    #print(a, b, g)

    count_a = count_a + 1
    count_b = count_b + 1
    count_g = count_g + 1

arr = []
arr.append(a)
arr.append(b)
arr.append(g)

M = max(arr)

print(M)
#print(arr)

if M == a :
    print("Adrian")

if M == b :
    print("Bruno")

if M == g :
    print("Goran")