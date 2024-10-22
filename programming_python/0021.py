x = input()
x = list(map(str, x))
a = "aeiou"
#print(len(x))
i = 0
while i < len(x) :
    print(x[i], end = "")
    #print(i)
    if str(x[i]) in a :
        #print("right")
        i += 2
    i += 1