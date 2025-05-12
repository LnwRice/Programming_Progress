def run() :
    a = input().lower()
    b = input().lower()
    c = []
    l = len(a)
    if l != len(b) :
        print("R.I.P.")
        return
    for i in range(l) :
        if ord(a[i]) - ord(b[i]) < 0 :
            print("R.I.P.")
            return
        c.append(ord(a[i]) - ord(b[i]))
    for i in range(l) :
        print(c[i], end = '')
run()