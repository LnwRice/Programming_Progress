word = "kissoflife"

word = list(word)
#print(word)

x = ['a', 'e', 'i', 'o', 'u']

def run() :
    if len(word) == 1 :
        print("no")
        return
    for i in range(len(x)) :
        for j in range(len(x)) :
            if x[i] in word :
                for k in range(len(word)-1) :
                    if word[k] == x[i] and word[k + 1] in x :
                        print("yes")
                        return
    print("no")

run()