#include <stdio.h>

char map[2001][2001];
int n, m, candle[2001];

int is1(int x, int y) {
    if(x >= 0 && y >= 0 && x < n && y < m && map[x][y] == '1') return 1;
    return 0;
}

void clear(int x, int y) {
    map[x][y] = 0;
    candle[x]--;
    if(is1(x-1, y)) clear(x-1, y);
    if(is1(x-1, y-1)) clear(x-1, y-1);
    if(is1(x-1, y+1)) clear(x-1, y+1);
    if(is1(x+1, y)) clear(x+1, y);
    if(is1(x+1, y-1)) clear(x+1, y-1);
    if(is1(x+1, y+1)) clear(x+1, y+1);
    if(is1(x, y+1)) clear(x, y+1);
    if(is1(x, y-1)) clear(x, y-1);
}

int main() {

    int i, j, k, c = 0;

    scanf("%d %d", &n, &m);

    for(i = 0; i < n; i++) {
        scanf("%s", map[i]);
        for(j = 0; j < m; j++) {
            if(map[i][j] == '1') candle[i]++;
        }
    }

    for(i = 0; i < n; i++) {
        if(candle[i] == 0) continue;
        for(j = 0; j < m; j++) {
            if(is1(i, j)) {
                clear(i, j);
                c++;
            }
            if(candle[i] == 0) break;
        }
    }

    printf("%d", c);

    return 0;
}