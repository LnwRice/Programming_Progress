s = [1, 2, 3, [1, 2, [1, [-100]]], [1, 2], -1]


print(type(s))

M = int(-1000000001)
def run(r) :
    global M
    result = 0
    for i in r :
        if isinstance(i, list) :
            result += run(i)
        else :
            result += i
    
    if result > M :
        M = result
    return result
    

run(s)

print(M)


