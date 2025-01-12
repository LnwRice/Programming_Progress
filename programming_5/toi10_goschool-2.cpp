#include <stdio.h>

int map[52][52], n, m;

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

int find_max(int a, int b) {
    if(a > b) return a;
    return b;
}

void run(int x, int y) {
    if(!in_map(x, y) || map[x][y] == -2) {
        return;
    }
    //show();
    if(map[x-1][y] == -1) {
        run(x-1, y);
    }
    if(map[x][y-1] == -1) {
        run(x, y-1);
    }
    map[x][y] = find_max(map[x-1][y], 0) + find_max(map[x][y-1], 0);
}

int main() {

    int i, j, k, o, x, y;
    scanf("%d %d %d", &m, &n, &o);

    for(i = 0; i < o; i++) {
        scanf("%d %d", &y, &x);
        map[x][y] = -2;
    }

    for(i = 1; i <= n; i++) {
        for(j = 1; j <= m; j++) {
            if(map[i][j] == 0) map[i][j] = -1;
        }
    }

    //printf("done\n");

    map[1][1] = 1;

    run(n, m);

    show();

    printf("%d", map[n][m]);

    return 0;
}