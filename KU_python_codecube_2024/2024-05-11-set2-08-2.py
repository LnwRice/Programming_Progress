hero = 91
mons = [90, 90, 360, 720, 1440]

mons = list(map(int, mons))
mons.sort(reverse = True)
#print(mons)
boss = mons[0]
def run() :
    global hero
    if hero == 0 :
        return False
    c = 0
    while True :
        if hero > boss :
            c = c + 1
            print(c)
            return True
        check = 0
        if len(mons) > 0 :
            for i in range(len(mons)) :
                if hero > mons[i] :
                    #print(mons[i], hero)
                    c = c + 1
                    hero = hero + mons[i]
                    #mons.pop(i)l
                    del mons[i]
                    #print(mons)
                    check = 1
                    break
            if check == 0 :
                return False

if not run() :
    print("no")