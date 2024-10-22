nums = [1234, 5555, 6789]

sum = 0
for i in nums :
    if i % 1000 == 555 :
        continue
    else :
        sum += i

print(sum)