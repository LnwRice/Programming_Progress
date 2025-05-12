def convert_to_seconds(t):
    i = 0
    m = 0
    s = 0
    curr = ""
    while i < len(t):
        ch = t[i]
        if ch == ":":
            j = 0
            while j < len(curr):
                m = m * 10 + (ord(curr[j]) - ord('0'))
                j = j + 1
            curr = ""
        else:
            curr = curr + ch
        i = i + 1

    j = 0
    while j < len(curr):
        s = s * 10 + (ord(curr[j]) - ord('0'))
        j = j + 1

    return m * 60 + s

def convert_to_time(seconds):
    m = 0
    while seconds >= 60:
        seconds = seconds - 60
        m = m + 1
    s = seconds
    res = ""
    if m < 10:
        res = res + "0"
    res = res + str(m)
    res = res + ":"
    if s < 10:
        res = res + "0"
    res = res + str(s)
    return res

def closest_char(start, target, used_time, limit):
    best_char = start
    best_dist = abs(ord(start) - ord(target))
    if best_dist > 13:
        best_dist = 26 - best_dist

    step = 1
    while step < 26:
        if used_time + step > limit:
            break

        up = (ord(start) - ord('A') + step) % 26 + ord('A')
        down = (ord(start) - ord('A') - step + 26) % 26 + ord('A')

        for ch in [chr(up), chr(down)]:
            dist = abs(ord(ch) - ord(target))
            if dist > 13:
                dist = 26 - dist
            if dist < best_dist:
                best_char = ch
                best_dist = dist
        step += 1

    return best_char

# รับค่า input
initial = input()
target = input()
time_str = input()

total_time = convert_to_seconds(time_str)
used_time = 0
result = ""
success = 1

for i in range(len(initial)):
    c1 = initial[i]
    c2 = target[i]

    diff = abs(ord(c1) - ord(c2))
    if diff > 13:
        diff = 26 - diff

    if used_time + diff <= total_time:
        used_time += diff
        result += c2
    else:
        result += closest_char(c1, c2, used_time, total_time)
        success = 0

if success == 1:
    print(used_time)
    print(convert_to_time(total_time - used_time))
else:
    print("You don't make it in time!!!")
    print(result)
