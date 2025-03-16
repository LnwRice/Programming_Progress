#include <stdio.h>

#define MAX_INT 1000000001

int p[500002], tmp, path[500002];
char c;

int get_() {
    c = getchar();
    tmp = 0;
    while(c < '0' || c > '9') c = getchar();
    while(c >= '0' && c <= '9') {
        tmp = (tmp << 3) + (tmp << 1);
        tmp += c - '0';
        c = getchar();
    }
    return tmp;
}

int main() {

    int i, j, k, n, m, min = MAX_INT, index;

    scanf("%d %d", &n, &m);

    for(i = 0; i < n; i++) {
        p[i] = get_();
        path[i] = MAX_INT;
    }
    path[0] = p[0];

    for(i = 0; i < n; i++) {
        for(j = 1; j <= m; j++) {
            if(i + j > n) break;
            if(path[i+j] > path[i] + p[i+j]) {
                path[i+j] = path[i] + p[i+j];
            }
        }
    }

    printf("%d", path[n-1]);

    return 0;
}