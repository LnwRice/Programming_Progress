score = int(input())

if score % 7 == 0 :
    score += 3

if score < 50 :
    print('F')
elif score < 60 :
    print('D')
elif score < 70 :
    print('C')
elif score < 80 :
    print('B')
else :
    print('A')