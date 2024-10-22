#include <stdio.h>
#include <math.h>

int prime[10000];

int main() {

    int i, j, k, n, c, len = 1, s;

    scanf("%d", &n);

    prime[0] = 2;
    for(i = 3; i <= n; i++) {
        c = 0;
        for(j = 0; prime[j] != 0; j++) {
            if(i % prime[j] == 0) {
                c = 1;
                break;
            }
            if(sqrt(i) < prime[j]) {
                break;
            }
        }
        if(c == 0) {
            prime[len] = i;
            len++;
        }
    }

    for(i = 0; i < len; i++) {
        printf("%d ", prime[i]);
    }
    printf("\n%d", len);

    return 0;
}