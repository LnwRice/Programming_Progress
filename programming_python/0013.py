n = []
sum = 0
for i in range(9) :
    n.append(int(input()))
    sum = sum + n[i]

def run() :
    #print(n)
    for i in range(9) :
        for j in range(i + 1, 9) :
            #print(i, j)
            #print(sum, i+j)
            if (sum - n[i] - n[j]) == 100 :
                #print("nice")
                for k in range(9) :
                    if k == i or k == j :
                        pass
                    else :
                        print(n[k])
                return
            
run()