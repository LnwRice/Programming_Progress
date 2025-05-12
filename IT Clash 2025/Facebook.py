from collections import defaultdict

friend_map = defaultdict(set)
queries = []

while True:
    try:
        line = input().strip()
        if not line:
            continue
        if "<->" in line:
            a, b = line.split(" <-> ")
            friend_map[a].add(b)
            friend_map[b].add(a)
        elif "?" in line:
            queries.append(tuple(line.split(" ? ")))
            break  # ตามเงื่อนไข มี query แค่บรรทัดเดียวและเป็นบรรทัดสุดท้าย
    except EOFError:
        break

# ดำเนินการกับคำถาม
for a, b in queries:
    mutual = friend_map[a] & friend_map[b]
    if mutual:
        for name in sorted(mutual):
            print(name)
    else:
        print("No mutual friend")
