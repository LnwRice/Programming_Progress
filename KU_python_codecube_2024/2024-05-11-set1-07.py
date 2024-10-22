w = 5
h = 2
table = [
  [45, 46, 50, 47, 45],
  [44, 45, 48, 46, 44]
]

c = 0
for i in range(h) :
    for j in range(w) :
        if table[i][j] >= 50 :
            c = c + 1

if c >= 3 :
    print("yes")
else :
    print("no")