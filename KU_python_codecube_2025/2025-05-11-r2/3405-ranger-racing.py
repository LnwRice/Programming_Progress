start_speed = 100
other_cars_speed = [700, 170, 70, 200, 150]

def lowerBound(arr, target):
    n = len(arr)
    for i in range(n):
        if arr[i] >= target:
            return i
    return n

def run(start_speed, other_cars_speed) :
    other_cars_speed.sort()
    sp = start_speed
    M = other_cars_speed[len(other_cars_speed) - 1]
    #print(sp)

    c = 0
    if sp > M :
        print("1")
        return
    for i in range(len(other_cars_speed)) :
        curr = lowerBound(other_cars_speed, sp)
        if curr <= 0 or curr == len(other_cars_speed) :
            break
        sp += other_cars_speed[curr-1]
        c += 1
        if sp > M :
            #print(sp, M)
            print(c + 1)
            return
        other_cars_speed.pop(curr-1)
    print("no")
run(start_speed, other_cars_speed)