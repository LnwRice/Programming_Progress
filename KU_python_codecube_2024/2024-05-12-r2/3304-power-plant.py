p = 40
g = 65

def run() :
  global g
  global p
  sum = 0
  c = 0
  while g > 0 :
    if p == 0 :
      print("no")
      return
    g -= p 
    p = int(p / 2)
    c += 1

  print(c)

run()