s = "N🙏m🙏 t🙏d sr🙏 p🙏k🙏w🙏t🙏"
chars = "aouaaaao"

s = list(map(str, s))
chars = list(map(str, chars))

c = 0
for i in range(len(s)) :
    if s[i] == '🙏' :
        s[i] = chars[c]
        c += 1

ans = ""

for i in s :
    ans += i

print(ans)
