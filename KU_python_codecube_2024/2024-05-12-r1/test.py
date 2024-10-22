
h = 11
m = 30
x = 135

m = m + x
a = int(m / 60)
h += a
m = m % 60

if h >= 24 :
  h = h - 24
print(h)
print(m)