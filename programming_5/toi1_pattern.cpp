#include <stdio.h>

int arr[50001][101];
int main() {

    int i, j, k, n, m, p, q, r, c, M = 0;

    scanf("%d", &n);
    for(i = 0; i < n; i++) {
        scanf("%d %d %d", &p, &q, &r);
        arr[p-1][q-1]++;
        arr[p-1][q+r-1]--;
        if(M < p) {
            M = p;
        }
    }
    //M--;
    for(i = 0; i < M; i++) {
        c = 0;
        for(j = 0; j < 70; j++) {
            c += arr[i][j];
            if(c > 0) {
                printf("x");
            }
            else {
                printf("o");
            }
        }
        printf("\n");
    }

    return 0;
}