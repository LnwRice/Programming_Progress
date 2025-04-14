def run() :
    str = input()
    c = 0
    s = 0
    for i in str :
        if i >= 'A' and i <= 'Z' :
            c += 1
        if i >= 'a' and i <= 'z' :
            s += 1
        if s > 0 and c > 0 :
            print("Mix")
            return
    if c > 0 :
        print("All Capital Letter")
        return
    print("All Small Letter")
run()
