a = [0] * 3
a[0], a[1], a[2] = map(int, input().split())
str = input()
a.sort()
dic = {
    'A' : 0,
    'B' : 1,
    'C' : 2
}
for i in str :
    print(a[dic[i]], end = ' ')