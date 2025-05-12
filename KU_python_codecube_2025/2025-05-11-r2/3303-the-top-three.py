rs = [
    ("Z", 3, 300),
    ("B", 5, 500),
    ("C", 2, 200),
    ("D", 3, 1000)
]
s = sorted(rs, key=lambda x: (-x[1], -x[2]))
print(s)

