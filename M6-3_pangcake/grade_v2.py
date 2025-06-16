n = int(input())
score = [50, 55, 60, 65, 70, 75, 80, 101]
ans = ["F", "D", "D+", "C", "C+", "B", "B+", "A"]

for i in range(len(score)) :
    if n < score[i] :
        print(ans[i])
        break