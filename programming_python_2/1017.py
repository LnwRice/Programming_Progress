def run() :
    n = int(input())
    tmp = [0] * (n * n + 1)
    col = [0] * n
    row = [0] * n

    arr = []
    sum = 0
    for i in range(n) :
        x = list(map(int, input().split()))
        arr.append(x)
        sum += arr[i][i]

    for i in range(n) :
        for j in range(n) :
            row[i] += arr[i][j]
            col[j] += arr[j][i]
            tmp[arr[i][j]] += 1
            if tmp[arr[i][j]] > 1 :
                print("No")
                return
    
    for i in range(n) :
        if row[i] != sum or col[i] != sum :
            print("No")
            return
        
    i = n-1
    j = 0
    c = 0
    while i >= 0 :
        c += arr[i][j]
        i -= 1
        j += 1
    if c != sum :
        print("No")
        return
    
    print("Yes")

run()