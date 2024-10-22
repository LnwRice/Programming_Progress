d = {
    "A": 0,
    "B": 1,
    "C": 2
}

x = input().split()
#print(x)
x = list(map(int, x))
#print(x)
x.sort()
y = list(input())

#print(x)

for i in range(3) :
    n = d[y[i]]
    print(x[n], end = " ")

