#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <tgmath.h>

int main() {

    int i, j, k, q, n;
    scanf("%d", &q);
    for(i = 0; i < q; i++) {
        scanf("%d", &n);
        printf("%.0Lf\n", powl((long double)2, (long double)n));
    }

    return 0;
}