
n = 100
prime = [2, 3]
for i in range(5, n + 1) :
    check = 0
    for j in prime :
        if i % j == 0 :
            check = 1
            break
        if j * j > i :
            break
    if check == 0 :
        prime.append(i)

#print(prime)
