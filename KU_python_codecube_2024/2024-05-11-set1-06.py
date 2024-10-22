q = ["english", "japanese", "thai", "french"]

def run() :
  c = 0
  for idx, i in enumerate(q) :
    #print(i)
    c = c + 1
    if "thai" == i :
      print(c)
      return
  
  print("no")

run()