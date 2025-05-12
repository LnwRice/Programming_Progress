n = int(input())
st = [""] * n
leng = [0] * n

for i in range(n) :
    st[i] = input()
    leng[i] = len(st[i])

def comp(ind, ind2) :
    l = min(leng[ind], leng[ind2])
    c = 0
    for i in range(l) :
        if st[ind][i] < st[ind2][i] :
            return 0
        elif st[ind][i] > st[ind2][i] :
            return 1
    if leng[ind] < leng[ind2] :
        return 0
    return 1

for i in range(n) :
    for j in range(i+1, n) :
        if comp(i, j) :
            st[i], st[j] = st[j], st[i]
            leng[i], leng[j] = leng[j], leng[i]

print(st[0])
for i in range(1, n) :
    if st[i] == st[i-1] :
        continue
    print(st[i])