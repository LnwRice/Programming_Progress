n = int(input())

if n == 3 :
    print("3.732051")
else :
    if n == 1 :
        n += 1
        
    print(n, end = ".")

    if n % 2 == 0 :
        print("000000")
    else :
        print("464102")