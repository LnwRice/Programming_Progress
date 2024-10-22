A, B, C = map(int, input().split())
abcd = [101, 0, 0, 0]
for a in range(1, A+1):
    if A%a == 0:
        c = int(A/a)
        for b in range(1, abs(C)+1):
            if abs(C)%b == 0:
                d = int(C/b)
                if a*d+b*c == B or a*d+b*c == -B:
                    if a*d+b*c == -B: b, d = -b, -d
                    abcd = [a, b, c, d] if a < abcd[0] or (a == abcd[0] and b < abcd[1]) else abcd
print("No Solution" if abcd == [101, 0, 0, 0] else "{} {} {} {}".format(abcd[0], abcd[1], abcd[2], abcd[3]))