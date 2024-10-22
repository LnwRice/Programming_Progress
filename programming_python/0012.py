n = list(input())

print(".", end = '') 
for i in range(len(n)) :
    if (i + 1) % 3 == 0 :
        print(".*..", end = '') 
    else :
        print(".#..", end = '') 
print("")

print(".", end = '') 
for i in range(len(n)) :
    if ((i + 1)) % 3 == 0 :
        print("*.*.", end = '') 
    else :
        print("#.#.", end = '') 
print("")

print("#", end = '') 
for i in range(len(n)) :
    if (i + 1) % 3 == 0 :
        print(f".{n[i]}.*", end = '') 
    else :
        if (i + 1) % 3 == 2 and (len(n) - 1) > i :
            print(f".{n[i]}.*", end = '') 
        else :
            print(f".{n[i]}.#", end = '') 
print("")

print(".", end = '') 
for i in range(len(n)) :
    if (i + 1) % 3 == 0 :
        print("*.*.", end = '') 
    else :
        print("#.#.", end = '') 
print("")

print(".", end = '') 
for i in range(len(n)) :
    if (i + 1) % 3 == 0 :
        print(".*..", end = '') 
    else :
        print(".#..", end = '') 