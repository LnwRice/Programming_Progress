#include <stdio.h>

int map[22][22], M = 0, n;

int in_map(int x, int y) {
    if(x > 0 && y > 0 && x <= n && y <= n && map[x][y] != 100) {
        return 1;
    }
    return 0;
}

void run(int x, int y) {
    if(M < map[x][y]) {
        M = map[x][y];
    }

    if(in_map(x-1, y) && map[x-1][y] > map[x][y]) {
        run(x-1, y);
    }
    if(in_map(x+1, y) && map[x+1][y] > map[x][y]) {
        run(x+1, y);
    }
    if(in_map(x, y-1) && map[x][y-1] > map[x][y]) {
        run(x, y-1);
    }
    if(in_map(x, y+1) && map[x][y+1] > map[x][y]) {
        run(x, y+1);
    }
}

int main() {

    int i, j, k, x, y;
    scanf("%d %d %d", &n, &x, &y);

    for(i = 1; i <= n; i++) {
        for(j = 1; j <= n; j++) {
            scanf("%d", &map[i][j]);
        }
    }

    run(y, x);

    printf("%d", M);

    return 0;
}