#include <stdio.h>

int x[3000], h[3000], y[3000];
int tmp[3000];

int main() {

    int i, j, k, n, M = 0;

    scanf("%d", &n);

    for(i = 0; i < n; i++) {
        scanf("%d %d %d", &x[i], &h[i], &y[i]);
        for(j = x[i]; j < y[i]; j++) {
            if(tmp[j] < h[i]) {
                tmp[j] = h[i];
            }
        }
        if(M < y[i]) {
            M = y[i];
        }
    }

    for(i = 1; i <= M + 1; i++) {
        if(tmp[i] != tmp[i - 1]) {
            printf("%d %d ", i, tmp[i]);
        }
    }

    return 0;
}