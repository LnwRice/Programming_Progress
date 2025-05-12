s = "RCUUYQTF"
tmp = ""
for i in s :
  j = ord(i) - 2
  if j < ord('A') :
    j += 26
  #print(chr(j), end = '')
  tmp += chr(j)
print(tmp)