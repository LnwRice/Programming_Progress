n = int(input())
answer = input()

scores = {"Adrian":0,"Bruno":0,"Goran":0}

adrian_ans = "ABC"
bruno_ans = "BABC"
goran_ans = "CCAABB"


for i in range(n):
    ad_index = i % 3
    br_index = i % 4
    go_index = i % 6
    if answer[i] == adrian_ans[ad_index]:
        scores["Adrian"] += 1
    
    if answer[i] == bruno_ans[br_index]:
        scores["Bruno"] += 1

    if answer[i] == goran_ans[go_index]:
        scores["Goran"] += 1

max_sc = max(scores.values())
print(max_sc)
for name,score in scores.items():
    if score == max_sc:
        print(name)