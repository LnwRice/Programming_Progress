# chal #01 : non-map object 
n = ??
d = [148, 151, 128, 151, 151, 241, 243, 241, 246, 184, 139, 134, 143, 143, 140, 156, 129, 145, 150, 151, 134, 190]
f = map(lambda x: chr(x[1] ^ ((x[n] * 33) & 0xFF)), ({0:i, 1:v, n:n} for i, v in enumerate(d)))

# print(f)