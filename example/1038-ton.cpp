#include <stdio.h>

#define MAXN 24
#define MAX 16000000

int n, pow[MAXN];
double arr[MAXN][MAXN], ans[MAX];

int main() {
    double tmp;

    printf("%d\n", 15 & 4);
    printf("%d\n", 15 & ~4);

    return 0;

    scanf("%d", &n);
    
    for(int i = 0; i < n; i++) {
        for(int j = 0; j < n; j++) {
            scanf("%lf", arr[i][j]);
            arr[i][j] /= 100;
        }
    }

    pow[0] = 1;
    for(int i = 1; i < MAXN; i++) {
        pow[i] = pow[i - 1] * 2;
    }

    for(int i = 0; i < MAXN; i++) {
        printf("%d\n", pow[i]);
    }

    ans[0] = 100;
    for(int i = 0; i < n; i++) {
        for(int j = 0; j < pow[n]; j++) {
            for(int k = 0; k < n; k++) {
                if(j & pow[k] == 0) {
                    continue;
                }
                tmp = ans[j & ~pow[k]] * arr[i][k];
                if(ans[j] < tmp) {
                    ans[j] = tmp;
                }
            }
        }
    }

    return 0;
}
