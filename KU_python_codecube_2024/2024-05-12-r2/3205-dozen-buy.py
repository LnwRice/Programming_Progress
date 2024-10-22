np = 25
pp = 100
pc = 3
need = 2

sum = 0
sum += int(need / pc) * pp
sum += (need % pc) * 40

print(sum)
print(int(need / pc))