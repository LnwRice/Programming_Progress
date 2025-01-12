#include <stdio.h>

#define MAX 128
#define MAXQ 1024000

struct QUEUE {
    int x, y;
};

QUEUE queue[MAXQ];

int n, m, qcount;
char map[MAX][MAX];

void add_queue(int x, int y) {
    if(x < 0 || x >= n) {
        return;
    }
    if(y < 0 || y >= m) {
        return;
    }
    if(map[x][y] != '0') {
        return;
    }
    map[x][y] = '9';

    queue[qcount].x = x;
    queue[qcount].y = y;
    qcount++;
}

void move(int x, int y) {
    int i, j;
    for(i = -1; i <= 1; i++) {
        for(j = -1; j <= 1; j++) {
            add_queue(x + i, y + j);
        }
    }
}

int main() {
    int i, j;

    scanf("%d %d", &n, &m);
    for(i = 0; i < n ; i++) {
        scanf("%s", map[i]);
    }

    add_queue(0, 0);

    for(i = 0; i < qcount; i++) {
        move(queue[i].x, queue[i].y);
    }

    for(i = 0; i < n ; i++) {
        printf("%s\n", map[i]);
    }

    return 0;
}