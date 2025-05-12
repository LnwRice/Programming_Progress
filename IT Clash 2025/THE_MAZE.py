from collections import deque

# ขนาดของเขาวงกต
ROWS, COLS = 10, 20

# ลำดับทิศทางตามกติกา tie-breaking: U > R > D > L
directions = [('U', -1, 0), ('R', 0, 1), ('D', 1, 0), ('L', 0, -1)]

# อ่านเขาวงกตจาก input
maze = [input() for _ in range(ROWS)]

# หาตำแหน่งจุดเริ่มต้น X และ จุดหมาย Y
start = None
goals = []
for r in range(ROWS):
    for c in range(COLS):
        if maze[r][c] == 'X':
            start = (r, c)
        elif maze[r][c] == 'Y':
            goals.append((r, c))

def in_bounds(r, c):
    return 0 <= r < ROWS and 0 <= c < COLS

# ใช้ BFS เพื่อหาเส้นทางที่สั้นที่สุด
visited = [[False] * COLS for _ in range(ROWS)]
q = deque()
q.append((start[0], start[1], 0, ""))  # (row, col, distance, path)
visited[start[0]][start[1]] = True

while q:
    r, c, dist, path = q.popleft()
    
    # เจอจุดหมาย
    if (r, c) in goals:
        print(path)
        print(dist)
        print("You will make it on time!" if dist * 23 <= 600 else "You won't make it on time.")
        break

    for d, dr, dc in directions:
        nr, nc = r + dr, c + dc
        if in_bounds(nr, nc) and not visited[nr][nc] and maze[nr][nc] in [' ', 'Y']:
            visited[nr][nc] = True
            q.append((nr, nc, dist + 1, path + d))
