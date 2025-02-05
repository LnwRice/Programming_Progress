#include <stdio.h>

#define MAX 10001
#define MAX_INT 2000000000
int path[MAX][MAX];

int tmp[MAX], done[MAX], tmp2[MAX];

int main() {

    int i, j, k, n, m, x, y, z, u, v, d, min, index, cost;

    scanf("%d %d", &n, &m);
    scanf("%d %d %d", &x, &y, &z);
    for(i = 0; i < m; i++) {
        scanf("%d %d %d", &u, &v, &d);
        path[u][v] = d;
        path[v][u] = d;
    }

    for(i = 0; i < n; i++) {
        tmp2[i] = -1;
        done[i] = 0;
    }
    tmp2[x] = 0;

    for(i = 0; i < n; i++) {
        min = MAX_INT;
        for(j = 0; j < n; j++) {
            if(!done[j] && tmp2[j] != -1 && min > tmp2[j]) {
                min = tmp2[j];
                index = j;
            }
        }

        for(j = 0; j < n; j++) {
            if(path[index][j] > 0 && (tmp2[j] == -1 || min + path[index][j] < tmp2[j])) {
                tmp2[j] = min + path[index][j];
            }
        }

        done[i] = 1;
    }

    for(i = 0; i < n; i++) {
        tmp[i] = -1;
    }
    tmp[y] = 0;

    for(i = 0; i < n; i++) {
        min = MAX_INT;
        for(j = 0; j < n; j++) {
            if(!done[j] && tmp[j] != -1 && min > tmp[j]) {
                min = tmp[j];
                index = j;
            }
        }

        for(j = 0; j < n; j++) {
            if(path[index][j] != 0 && (tmp[j] > min + path[index][j] || tmp[j] == -1)) {
                tmp[j] = min + path[index][j];
            }
        }

        done[index] = 1;
    }

    if(tmp[x] <= z) {
        printf("%d %d 0", y, tmp[x]);
        return 0;
    }

    

    
    min = MAX_INT;
    index = -1;
    for(i = 0; i < n; i++) {
        if(tmp[x] - z <= tmp[i] && min > tmp[i]) {
            min = tmp[i];
            index = i;
        }
    }
    y = index;
    cost = min;

    printf("%d %d %d", y, tmp[y], cost);

    return 0;
}