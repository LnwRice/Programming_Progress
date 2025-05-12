import sys
input = sys.stdin.readline

n = int(input())
m_val = int(2001001001)
M_val = int(-2001001001)

for i in range(n) :
    x = int(input())
    if M_val < x :
        M_val = x
    if m_val > x :
        m_val = x

print(M_val)
print(m_val)