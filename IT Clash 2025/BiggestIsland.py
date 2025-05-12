import sys
sys.setrecursionlimit(1000000)

m, n = map(int, input().split())
grid = [list(map(int, input().split())) for _ in range(m)]
visited = [[False]*n for _ in range(m)]

dx = [-1, -1, -1, 0, 1, 1, 1, 0]
dy = [-1, 0, 1, 1, 1, 0, -1, -1]

def dfs(x, y):
    visited[x][y] = True
    size = 1  
    for d in range(8):
        nx, ny = x + dx[d], y + dy[d]
        if 0 <= nx < m and 0 <= ny < n:
            if grid[nx][ny] == 1 and not visited[nx][ny]:
                size += dfs(nx, ny)
    return size

max_island = 0
for i in range(m):
    for j in range(n):
        if grid[i][j] == 1 and not visited[i][j]:
            max_island = max(max_island, dfs(i, j))

print(max_island)