q = 1
w = 1
s = 0
count_w = [0] * 25
count_s = [0] * 25

count_w[0] = 2
for i in range(1, 25) :
    c = s
    s = w
    w += c + 1
    count_w[i] = w
    count_s[i] = s

x = list(map(int, input().split()))
for i in x :
    if i == -1 :
        break
    print(f"{count_w[i]} {count_w[i] + count_s[i] + 1}")