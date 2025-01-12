#include <stdio.h>

int map[100][100], n, m, queue[2][10000], len = 1, c;

int in_map(int x, int y) {
    if(x > 0 && y > 0 && x <= n && y <= m) {
        return 1;
    }
    return 0;
}

void show() {
    printf("\n");
    for(int i = 1; i <= n; i++) {
        for(int j = 1; j <= m; j++) {
            printf("%2d ", map[i][j]);
        }
        printf("\n");
    }
}

void run(int index, int x, int y) {
    if(map[x][y] == -1) {
        return;
    }
    map[x][y]++;
    //show();
    if(x == n && y == m) {
        c++;
        return;
    }
    if(in_map(x+1, y)) {
        queue[0][len] = x+1;
        queue[1][len] = y;
        len++;
    }
    if(in_map(x, y+1)) {
        queue[0][len] = x;
        queue[1][len] = y+1;
        len++;
    }
}

int main() {

    int i, j, k, o, x, y;

    scanf("%d %d %d", &m, &n, &o);

    for(i = 0; i < o; i++) {
        scanf("%d %d", &y, &x);
        map[x][y] = -1;
    }

    queue[0][0] = 1;
    queue[1][0] = 1;

    for(i = 0; i < len; i++) {
        run(i, queue[0][i], queue[1][i]);
    }

    printf("%d", c);

    return 0;
}