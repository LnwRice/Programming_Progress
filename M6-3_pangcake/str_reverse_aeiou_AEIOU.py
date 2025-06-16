str = list(input())
str.reverse()
v = "aeiou"
for i in range(len(str)) :
    for j in v :
        if str[i] == j :
            str[i] = chr(ord(str[i]) - (ord('a') - ord('A')))

print(''.join(str))