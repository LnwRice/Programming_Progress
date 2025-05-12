n = int(input())
row = int((n + 1) / 2)
col = n
mid = row - 1
if n % 2 == 0 :
    col -= 1

ch = ["-"] * col

for i in range(row) :
    ch[mid-i] = '*'
    ch[mid+i] = '*'
    print("".join(ch))
    ch[mid-i] = '-'
    ch[mid+i] = '-'

if n % 2 == 0 :
    i = row - 1
    ch[mid-i] = '*'
    ch[mid+i] = '*'
    print("".join(ch))
    ch[mid-i] = '-'
    ch[mid+i] = '-'

row -= 1
for i in range(row - 1, -1, -1) :
    ch[mid-i] = '*'
    ch[mid+i] = '*'
    print("".join(ch))
    ch[mid-i] = '-'
    ch[mid+i] = '-'