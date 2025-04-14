adr = "ABC"
bru = "BABC"
gor = "CCAABB"

score = [0] * 3
name = []
name.append("Adrian")
name.append("Bruno")
name.append("Goran")

n = int(input())
str_ = input()

for i in range(n) :
    if str_[i] == adr[i % 3] :
        score[0] += 1
    if str_[i] == bru[i % 4] :
        score[1] += 1
    if str_[i] == gor[i % 6] :
        score[2] += 1

M = 0
for i in range(3) :
    if M < score[i] :
        M = score[i]

print(M)
for i in range(3) :
    if score[i] == M :
        print(name[i])
    
    