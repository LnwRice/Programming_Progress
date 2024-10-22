n = int(input())
m = 2000000001
M = -2000000001

for i in range (1, n+1) :
    a = int(input())
    if m > a :
        m = a
    if M < a :
        M = a

print(m)
print(M)