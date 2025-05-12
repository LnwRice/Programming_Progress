w = 5
h = 5
px = [
    ".....",
    "..12.",
    ".3..4.",
    ".5..6.",
    "..78."
]

si = 0
ei = h
sj = 0
ej = w

for i in range(si, ei) :
    c = 1
    for j in range(sj, ej) :
        if px[i][j] != '.' :
            c = 0
    if(c) :
        si += 1
    else :
        break

for i in range(ei-1, si-1, -1) :
    c = 1
    for j in range(sj, ej) :
        if px[i][j] != '.' :
            c = 0
    if(c) :
        ei-= 1
    else :
        break

for i in range(sj, ej) :
    c = 1
    for j in range(si, ei) :
        if px[j][i] != '.' :
            c = 0
    if(c) :
        sj += 1
    else :
        break

for i in range(ej-1, sj-1, -1) :
    c = 1
    for j in range(si, ei) :
        if px[j][i] != '.' :
            c = 0
    if(c) :
        ej -= 1
    else :
        break

#print(ej)

st = ""
for i in range(si, ei) :
    #print(px[i])
    st = ""
    for j in range(sj, ej) :
        st += px[i][j]
    print(st)