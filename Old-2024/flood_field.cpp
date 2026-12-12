#include <stdio.h>

#define MAX 64
#define MAXQ 1024000

char map[MAX][MAX];
int n, m, currentQ;

struct QUEUE {
    int x;
    int y;
};

struct QUEUE queue[MAXQ];

int in_map(int x, int y) {
    if(x >= 0 && y >= 0 && x < n && y < m) return 1;
    return 0;
}

void addQ(int x, int y) {
    if(!in_map(x, y)) {
        return;
    }
    if(map[x][y] != '0') {
        return;
    }
    queue[currentQ % 1000000].x = x;
    queue[currentQ % 1000000].y = y;
    currentQ++;
}

void flow(int x, int y) {
    addQ(x, y + 1);
    addQ(x + 1, y);
}

int main() {

    int i, j, k;
    scanf("%d %d", &n, &m);
    for(i = 0; i < n; i++) {
        scanf("%s", map[i]);
    }

    addQ(0, 0);
    
    for(i = 0; i < currentQ; i++) {
        flow(queue[i].x, queue[i].y);
        map[queue[i].x][queue[i].y] = '1';
    }

    for(i = 0; i < n; i++) {
        printf("%s\n", map[i]);
    }

    return 0;
}