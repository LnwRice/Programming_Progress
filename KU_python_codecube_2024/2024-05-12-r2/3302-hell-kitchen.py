w = 3
h = 4
table = [
  "x..",
  "x..",
  "..x",
  "..x"
]

c = 0
for i in range(w) :
    for j in range(h) :
        if table[j][i] == 'x' :
            #print(table[i])
            c += 1
            break

if c == w :
    print("no")
else :
    print("yes")
