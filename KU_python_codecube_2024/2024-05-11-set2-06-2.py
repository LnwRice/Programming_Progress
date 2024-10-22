q = ["english", "japanese", "thai", "french"]

def run() :
    c = 0
    for i in q :
        c = c + 1
        if i == 'thai' :
            print(c)
            return
    print("no")

run()