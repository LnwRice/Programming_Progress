str_ = input()
ch = ""
vow = "aeiou"

n = len(str_)
i = 0
while i < n :
    ch += str_[i]
    if str_[i] in vow and i < n-2 :
        if str_[i+1] == 'p' and str_[i+2] == str_[i] :
            i += 2
    i += 1

print(ch)
