#include <stdio.h>

char map[2002][2002];
int n, m, c, queue[2][1000000], len, now;

int is1(int x, int y) {
    if(x >= 0 && y >= 0 && x < n && y < m && (map[x][y] == '1' || map[x][y] == 9)) {
        return 1;
    }
    return 0;
}

void add_queue(int x, int y) {
    map[x][y] = 9;
    if(len > 1000000) len %= 1000000;
    queue[0][len] = x;
    queue[1][len] = y;
    len++;
}

void clear_queue() {
    for( ; now < len; now++) {
        if(now > 1000000) now %= 1000000;
        map[queue[0][now]][queue[1][now]] = 0;
    }
}

void check(int x, int y) {
    //map[x][y] = 0;
    if(map[x][y] == '1') {
        c++;
    }
    add_queue(x, y);
    clear_queue();
    if(is1(x-1, y)) add_queue(x-1, y);
    if(is1(x-1, y-1)) add_queue(x-1, y-1);
    if(is1(x-1, y+1)) add_queue(x-1, y+1);
    if(is1(x+1, y)) add_queue(x+1, y);
    if(is1(x+1, y-1)) add_queue(x+1, y-1);
    if(is1(x+1, y+1)) add_queue(x+1, y+1);
    if(is1(x, y+1)) add_queue(x, y+1);
    if(is1(x, y-1)) add_queue(x, y-1);
}

void show(int n, int m) {
    printf("\n");
    for(int i = 0; i < n; i++) {
        for(int j = 0; j < m; j++) {
            printf("%2d ", map[i][j]);
        }
        printf("\n");
    }
    printf("\n");
}

int main() {

    int i, j, k;

    scanf("%d %d", &n, &m);

    for(i = 0; i < n; i++) {
        scanf("%s", map[i]);
    }

    for(i = 0; i < n; i++) {
        for(j = 0; j < m; j++) {
            if(is1(i, j)) {
                check(i, j);
                for(; now < len; ) {
                    //check();
                }
                show(n, m);
                //c++;
            }
            else if(map[i][j] == '0') {
                map[i][j] = 0;
            }
        }
    }

    printf("%d", c);

    //show(n, m);

    return 0;
}