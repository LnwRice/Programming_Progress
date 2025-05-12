m = 1
n = 1

curr = m
c = 0
i = n
while 1 :
    curr -= i
    #print(curr)
    c += 1
    if curr > m :
        print("no")
        break
    if curr <= 0 :
        print(max(c, 1))
        break
    curr += c