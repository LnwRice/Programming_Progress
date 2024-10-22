#include <stdio.h>

int arr[3][11];

int main() {

    int i, j, k, t, m, n, num_M, num_m, p, all, c = 0, sum;

    scanf("%d", &t);
    for(i = 0; i < t; i++) {
        c = 0;
        sum = 0;
        scanf("%d %d", &m, &n);
        p = m / n;
        num_M = m - (p * n);
        num_m = m - num_M;
        num_M = n - num_m;
        all = m;
        printf("%d %d\n", num_m, num_M);
        for(j = 0; j < n; j++) {
            if(c == 0 && j > num_m - 1) {
                p++;
                c = 1;
            }
            all -= p;
            sum += all * p;
            printf("%d %d %d\n", j, all, sum);
        }
        printf("%d\n", sum);
    }

    return 0;
}