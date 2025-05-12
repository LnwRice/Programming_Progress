n = int(input())
st = [""] * n

for i in range(n) :
    st[i] = input()
st.sort()

print(st[0])
for i in range(1, n) :
    if st[i] != st[i-1] :
        print(st[i])