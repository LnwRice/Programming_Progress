w = 6
h = 5
table = [
  "######",
  "#x...#",
  "#...x#",
  "#x...#",
  "######"
]

def run() :
    for i in range(1, h - 1) :
        for j in range(1, w - 1) :
            if table[i][j] == 'x' :
                if table[i-1][j] == 'x' or table[i+1][j] == 'x' or table[i][j-1] == 'x' or table[i][j+1] == 'x' :
                    print("no")
                    return
                if table[i-1][j-1] == 'x' or table[i+1][j+1] == 'x' or table[i+1][j-1] == 'x' or table[i-1][j+1] == 'x' :
                    print("no")
                    return
    
    print("yes")

run()