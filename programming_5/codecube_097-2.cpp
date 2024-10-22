#include <stdio.h>
#include <math.h>

int tmp[100000];

int main() {

    int i, j, k, n, c, len;
    scanf("%d", &n);
    c = sqrt(n);
    for(i = 1, j = 0; i <= c; i++) {
        if(n % i == 0) {
            printf("%d ", i);
            if(i != n / i) {
                tmp[j] = n / i;
                j++;
            }
        }
    }

    for(len = 0; tmp[len] != 0; len++);

    for(i = len - 1; i >= 0; i--) {
        printf("%d ", tmp[i]);
    }

    return 0;
}