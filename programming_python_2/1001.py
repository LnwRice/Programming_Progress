n, m = map(int, input().split())
st = []
for i in range(n) :
    x = list(input())
    st.append(x)
x = list(map(int, input().split()))

for i in range(m) :
    l = n-1
    for j in range(n) :
        if(st[j][i] == 'O') :
            l = j-1
            break
    c = 0
    for k in range(l, -1, -1) :
        if c >= x[i] :
            break
        st[k][i] = '#'
        c += 1

for i in range(n) :
    print("".join(st[i]))
