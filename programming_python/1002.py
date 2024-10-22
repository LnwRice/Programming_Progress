#1002
n = int(input())

tmp = [0, 0, 0, 0]
roman = [0, 0, 0, 0, 0, 0]
c = 0

for i in range(1, n + 1) :
  c = int(i)
  j = 0
  while c > 0 :
    tmp[j] = int(c) % 10
    c = int(c / 10)
    j += 1

  if tmp[0] > 0 :
    if tmp[0] == 4 or tmp[0] == 9 :
      roman[int((tmp[0] + 1) / 5)] += 1
      roman[0] += 1
    elif tmp[0] >= 5 :
      roman[1] += 1
      roman[0] += tmp[0] - 5
    else :
      roman[0] += tmp[0]

  if tmp[1] > 0 :
    if tmp[1] == 4 or tmp[1] == 9 :
      roman[int((tmp[1] + 11) / 5)] += 1
      roman[2] += 1
    elif tmp[1] >= 5 :
      roman[3] += 1
      roman[2] += tmp[1] - 5
    else :
      roman[2] += tmp[1]

  roman[4] += tmp[2]

  #print(roman)

for i in range(5) :
  print(roman[i], end = " ")