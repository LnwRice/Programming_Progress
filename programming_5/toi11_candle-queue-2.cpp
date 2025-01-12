#include <stdio.h>

#define MAX 2048
#define MAXQ 1024000

struct QUEUE {
    int x;
    int y;    
};

struct QUEUE queue[MAXQ];
char map[MAX][MAX]; 
int n, m, currentQ;

void show() {
    for(int i = 0; i < n; i++) {
        puts(map[i]);
    }
}

int in_map(int x, int y) {
    if(x >= 0 && y >= 0 && x < n && y < m) {
        return 1;
    }
    return 0;
}

void addQ(int x, int y) {
    if(!in_map(x, y)) {
        return;
    }
    if(map[x][y] != '1') {
        return;
    }
    map[x][y] = '9';

    queue[currentQ % 1000000].x = x;
    queue[currentQ % 1000000].y = y;
    currentQ++;
}

void run(int x, int y) {
    for(int i = -1; i <= 1; i++) {
        for(int j = -1; j <= 1; j++) {
            if(i == 0 && j == 0) continue;
            addQ(x+i, y+j);
        }
    }
}

int main() {

    int i, j, k, c = 0;

    scanf("%d %d", &n, &m);
    for(i = 0; i < n; i++) {
        scanf("%s", map[i]);
    }

    //addQ(0, 0);
    k = 0;
    for(i = 0; i < n; i++) {
        for(j = 0; j < m; j++) {
            if(map[i][j] != '1') {
                continue;
            }
            c++;
            addQ(i, j);
            for( ; k < currentQ; k++) {
                run(queue[k % 1000000].x, queue[k % 1000000].y);
                map[queue[k % 1000000].x][queue[k % 1000000].y] = '0';
            }
        }
    }

    printf("%d\n", c);  

    //show();

    return 0;
}