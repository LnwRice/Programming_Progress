#include <stdio.h>

int tmp[12];

struct POS {
    int x;
    int y;
    int z;
};

struct ITEM {
    int m;
    int k;
    int c;
};

struct POS pos[12];
struct ITEM item[12];

int main() {

    int i, j, k, n, m;

    scanf("%d", &n);
    scanf("%d %d %d", &pos[0].x, &pos[0].y, &pos[0].z);

    scanf("%d", &m);
    for(i = 1; i <= m; i++) {
        scanf("%d %d %d", &pos[i].x, &pos[i].y, &pos[i].z);
        scanf("%d %d %d", &item[i].m, &item[i].k, &item[i].c);
    }

    return 0;
}