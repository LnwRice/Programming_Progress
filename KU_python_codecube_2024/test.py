hero = 100
mons = [300, 170, 70, 200, 150]
mons.sort()
M = int(max(mons))

def wiwi() :
    global hero
    c = 0
    for i in mons :
        c = c + 1
        if hero >= M :
            print(c)
            #break
            return
        if hero >= i :
            hero = hero + i
    print("no")

wiwi()
