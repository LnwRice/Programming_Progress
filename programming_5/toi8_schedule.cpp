#include <stdio.h>

#define MAX 1024

int a[MAX], b[MAX], n, m;

struct LIST {
    int day = 0;
    int min = 0;
};
struct LIST list[MAX][MAX];

void plus(int day, int min, int val, int* d, int* t) {
    min += val;
    if(min > m) {
        min = val;
        day++;
    }
    *d = day;
    *t = min;
}

int compare_(int d1, int t1, int d2, int t2) {
    if(d2 < d1) {
        return 1;
    }
    else if(d2 == d1) {
        if(t2 < t1) {
            return 1;
        }
    }
    return 0;
}

void run(int index_x, int index_y, int x, int y, int val) {
    int d, t;
    plus(list[index_x][index_y].day, list[index_x][index_y].min, val, &d, &t);
    if(list[x][y].day == 0 && list[x][y].min == 0) {
        list[x][y].day = d;
        list[x][y].min = t;
    }
    else if(compare_(list[x][y].day, list[x][y].min, d, t)) {
        list[x][y].day = d;
        list[x][y].min = t;
    }
}

int main() {

    int i, j, k;

    scanf("%d %d", &m, &n);

    for(i = 1; i <= n; i++) {
        scanf("%d", &a[i]);
    }
    for(i = 1; i <= n; i++) {
        scanf("%d", &b[i]);
    }

    for(i = 0; i <= n; i++) {
        for(j = 0; j <= n; j++) {
            run(i, j, i+1, j, a[i+1]);
            run(i, j, i, j+1, b[j+1]);
        }
    }

    printf("%d\n%d\n", list[n][n].day + 1, list[n][n].min);

    return 0;
}