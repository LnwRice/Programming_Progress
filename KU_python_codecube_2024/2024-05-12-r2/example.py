a = 1234

c = 0

while a > 0 :
  s = a % 10
  if s == 3 :
    c += 1
  a = int(a / 10)

print(c)