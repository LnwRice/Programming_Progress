hero = 0
mons = [0]

hero = int(hero)
mons = list(map(int, mons))
mons.sort()
#print(mons)
boss = mons[len(mons) - 1]

def run() :
    global hero
    if hero <= mons[0] :
        return False
    if hero == 0 :
        return False
    c = 0
    while True :
        if hero > boss :
            #print(hero)
            c = c + 1
            print(c)
            return True
        check = 0
        for j in range(len(mons) - 1, -1, -1) :
            if hero > mons[j] :
                hero = hero + mons[j]
                del mons[j]
                c = c + 1
                check = 1
                break
        if check == 0 :
            return False
        

if not run() :
    print("no")