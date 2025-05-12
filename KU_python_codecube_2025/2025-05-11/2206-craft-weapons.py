a = 3
b = 5
c = 7
t = 91

arr = []
arr.append(a)
arr.append(b)
arr.append(c)
i = 0
while 1 :
  if arr[0] + arr[1] + arr[2] >= t :
    print(i + 1)
    break
  arr.sort()
  arr[0] = arr[0] + arr[1] + arr[2]
  i += 1