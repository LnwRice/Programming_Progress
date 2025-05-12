def run() :
    a = list(input().lower())
    b = list(input().lower())
    c = []
    l = len(a)
    if l != len(b) :
        print("R.I.P.")
        return
    for i in range(l) :
        a[i] = ord(a[i]) - ord('a')
        b[i] = ord(b[i]) - ord('a')

    for i in range(l) :
        if a[i] - b[i] >= 0 and a[i] - b[i] <= 9 :
            c.append(a[i] - b[i])
            continue

        M = b[i] + 9
        M %= 26
        if M - a[i] < 0 :
            print("R.I.P.")
            return
        c.append(26 - b[i] + a[i])
    for i in range(l) :
        print(c[i], end = '')
run()