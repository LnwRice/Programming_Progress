from collections import deque

class Point:
    def __init__(self, a, b):
        self.a = a
        self.b = b

n = int(input())
col, row = map(int, input().split())
arr = []
is_use = [[0 for _ in range(n)] for _ in range(n)]
q = deque()

for i in range(n) :
    l = list(map(int, input().split()))
    arr.append(l)
q.append(Point(row-1, col-1))

M = arr[row-1][col-1]

def in_map(x, y) :
    if x >= 0 and x < n and y >= 0 and y < n :
        return 1
    return 0

def q_add(x, y, t) :
    global M
    if not in_map(x, y) :
        return
    if arr[x][y] == 100 :
        return
    if arr[x][y] <= t :
        return
    q.append(Point(x, y))
    if M < arr[x][y] :
        M = arr[x][y]
    
def q_action(x, y) :
    if not in_map(x, y) :
        return
    if is_use[x][y] :
        return
    is_use[x][y] = 1
    t = arr[x][y]
    q_add(x-1, y, t)
    q_add(x+1, y, t)
    q_add(x, y-1, t)
    q_add(x, y+1, t)
    
while q :
    id_x = q[0].a
    id_y = q[0].b
    q.popleft()
    q_action(id_x, id_y)

print(M)