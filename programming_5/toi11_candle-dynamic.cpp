#include <stdio.h>

#define MAX 2048

char map[MAX][MAX];
int n, m, c;

void show() {
    printf("\n");
    int i;
    for(i = 0; i < n; i++) {
        printf("%s\n", map[i]);
    }
}

int in_map(int x, int y) {
    if(x >= 0 && y >= 0 && x < n && y < m) return 1;
    return 0;
}
int check(int x, int y) {
    if(!in_map) {
        return 0;
    }
    if(map[x][y] != '1') {
        return 0;
    }
    return 1;
}

void run(int x, int y) {
    int i, j;
    for(i = -1, j = -1; j <= 1; j++) {
        if(check(x+i, y+j)) {
            return;
        }
    }
    for(i = 0, j = -1; j < 0; j++) {
        if(check(x+i, y+j)) {
            return;
        }
    }
    c++;
}

int main() {

    int i, j, k;

    scanf("%d %d", &n, &m);
    for(i = 0; i < n; i++) {
        scanf("%s", map[i]);
    }

    k = 0;
    for(i = n-1; i >= 0; i--) {
        for(j = m-1; j >= 0; j--) {
            if(map[i][j] != '1') continue;
            run(i, j);
        }
    }

    printf("%d", c);

    return 0;
}