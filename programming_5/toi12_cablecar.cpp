#include <stdio.h>

#define MAX 2512
#define MAX_INT 2100000000

int map[MAX][MAX], path[MAX], done[MAX];

int find_min(int a, int b) {
    if(a < b) {
        return a;
    }
    return b;
}

int main() {

    int i, j, k, n, m, x, y, z, s, d, p, min, max, index, ans;
    scanf("%d %d", &n, &m);
    for(i = 0; i < m; i++) {
        scanf("%d %d %d", &x, &y, &z);
        map[x][y] = z;
        map[y][x] = z;
    }
    scanf("%d %d %d", &s, &d, &p);

    for(i = 1; i <= n; i++) {
        path[i] = -1;
    }
    path[s] = 0;

    for(i = 1; i <= n; i++) {
        max = -1;
        index = -1;
        for(j = 1; j <= n; j++) {
            if(!done[j] && path[j] != -1 && path[j] > max) {
                max = path[j];
                index = j;
            }
        }

        if(index == -1) {
            printf("ERROR\n");
            while(1);
        }

        for(j = 1; j <= n; j++) {
            if(index == s && map[index][j] > 0) {
                path[j] = map[index][j];
                continue;
            }
            min = find_min(map[index][j], path[index]);
            if(min > path[j]) {
                path[j] = min;
            }
        }

        done[index] = 1;
    }

    //printf("%d", path[d]);

    ans = p / (path[d] - 1);
    if(p % (path[d] - 1) != 0) {
        ans++;
    }

    printf("%d", ans);

    return 0;
}