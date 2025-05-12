rs = [1, 3, 5, 4, 7]
bs = [10, 8, 4, 2, 1]

rs.sort()
bs.sort()

l1 = len(rs)
l2 = len(bs)
i = 0
j = 0
c = 0
while i < l1 and j < l2 :
    if rs[i] == bs[j] :
        c += rs[i]
        i += 1
        j += 1
    elif rs[i] < bs[j] :
        i += 1
    elif rs[i] > bs[j] :
        j += 1
print(c)
