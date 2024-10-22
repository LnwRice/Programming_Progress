scores = [
  10,
  60,
  10,
  30,
  100,
  30,
  150
]

scores = list(map(int, scores))
m = 99999999999
a = 0
b = 0
for i in range(len(scores)) :
    for j in range(i + 1, len(scores)) :
        #print(abs(scores[i] - scores[j]))
        if abs(scores[i] - scores[j]) < m :
            m = abs(scores[i] - scores[j])
            a = scores[i]
            b = scores[j]
            #print(m, a, b)
        elif abs(scores[i] - scores[j]) <= m and scores[i] > a :
            m = abs(scores[i] - scores[j])
            a = scores[i]
            b = scores[j]
            #print(m, a, b)
        elif abs(scores[i] - scores[j]) <= m and scores[j] > b :
            m = abs(scores[i] - scores[j])
            a = scores[i]
            b = scores[j]
            #print(m, a, b)

if a >= b :
    print(a)
    print(b)
else :
    print(b)
    print(a)