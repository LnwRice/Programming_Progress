a = 16


def run() :

    sum = 0
    i = 1
    s = 1
    while True :
        print(sum)
        check = 0
        if sum < a :
            sum += i
            i += 1
            check = 1
        if sum == a :
            check = 1
            print("yes")
            return
        if sum > a :
            check = 1
            sum -= s
            s += 1

        if check == 0 :
            print("no")
            return


    
run()