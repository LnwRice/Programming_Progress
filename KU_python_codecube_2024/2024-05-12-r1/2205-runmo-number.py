s = "IIII"

dic = {
    "X": 10,
    "V": 5,
    "I": 1

}
s = list(s)
sum = 0
for i in s :
    sum += dic.get(i)

print(sum)