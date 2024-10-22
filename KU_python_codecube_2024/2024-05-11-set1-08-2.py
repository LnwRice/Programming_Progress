word = "kissoflife"

word = list(word)
#print(word)

x = ['a', 'e', 'i', 'o', 'u']

def run() :
    if len(word) < 2 :
        return False

    for i in range(len(word) - 1) :
        if word[i] in x and word[i + 1] in x :
            return True
    
    return False

if run() :
    print("yes")
else :
    print("no")