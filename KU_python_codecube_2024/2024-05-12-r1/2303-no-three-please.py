a = "100"
b = "#000"

dic = {
    3: "#",
    "#": 3

}
a = list(a)
b = list(b)
suma = 0
for i in a :
    suma *= 10
    if i == '#' :
        suma += 3
    else :
        suma += int(i)

sumb = 0
for i in b :
    sumb *= 10
    if i == '#' :
        sumb += 3
    else :
        sumb += int(i)

sum = suma + sumb
#print(sum)
ans = []
while sum > 0 :
    #print(sum)
    c = int(sum % 10)
    #print(c)
    ans.append(c)
    sum = int(sum / 10)

result = ""
for i in range(len(ans)-1, -1, -1) :
    if ans[i] == 3 :
        #print("#", end="")
        result += '#'
    else :
        #print(int(ans[i]),end="")
        result += str(ans[i])

print(result)