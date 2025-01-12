def calculate_paths(m, n, o, obstacles):
    map = [[0] * (m + 1) for _ in range(n + 1)]
    dog = [[0] * (m + 1) for _ in range(n + 1)]

    for y, x in obstacles:
        dog[x][y] = -1

    map[1][1] = 1

    for i in range(1, n + 1):
        for j in range(1, m + 1):
            if i == 1 and j == 1:
                continue
            if dog[i][j] == -1:
                continue
            if (i > 1 and dog[i - 1][j] == -1) and (j > 1 and dog[i][j - 1] == -1):
                dog[i][j] = -1
                continue
            map[i][j] = 0
            if i > 1 and dog[i - 1][j] != -1:
                map[i][j] += map[i - 1][j]
            if j > 1 and dog[i][j - 1] != -1:
                map[i][j] += map[i][j - 1]

            #if map[i][j] > 2 ** 62:
                #return "Overflow detected"

    return map[n][m]

def main():
    m, n = map(int, input().split())
    o = int(input())
    obstacles = []
    for _ in range(o):
        y, x = map(int, input().split())
        obstacles.append((y, x))

    result = calculate_paths(m, n, o, obstacles)
    print(result)

main()
