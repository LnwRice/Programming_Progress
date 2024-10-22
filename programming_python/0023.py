x = input().split()
x = list(map(int, x))

arr = [31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31]
day = ["Wednesday", "Thursday", "Friday", "Saturday", "Sunday", "Monday", "Tuesday"]

for i in range(x[1] - 1) :
    x[0] += arr[i]

print(day[x[0] % 7])

