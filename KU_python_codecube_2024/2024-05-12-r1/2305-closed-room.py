w = 8
h = 5
table = [
  "########",
  "#......#",
  "#......#",
  "#......#",
  "########",
]

def run() :
    for i in range(h) :
        for j in range(w) :
            if i == 0 or i == h - 1 :
                if table[i][j] != '#' :
                    print("no")
                    return
            if j == 0 or j == w - 1:
                if table[i][j] != '#' :
                    print("no")
                    return
                
    print("yes")

run()