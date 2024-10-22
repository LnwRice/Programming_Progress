#include <stdio.h>

int main() {

    int i, j, k, m, n, c, sum = 0;
    double a;

    scanf("%d", &n);

    for(i = 0; i < n; i++) {
        scanf("%d", &c);
        sum += c;
    }

    a = 1.0 * sum / n;

    printf("%.2lf", a);

    return 0;
}