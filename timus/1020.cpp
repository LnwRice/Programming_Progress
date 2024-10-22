#include <stdio.h>
#include <math.h>

double x[50], y[50], d[50];

int main() {

    int i, j, k, c, n, m, r, sum = 0;

    scanf("%d %d", &n, &r);

    for(i = 0; i < n; i++) {
        scanf("%lf %lf", &x[i], &y[i]);
    }

    for(i = 0; i < n - 1; i++) {
        d[i] = sqrt((x[i] - x[i+1])*(x[i] - x[i+1]) + (y[i] - y[i+1])*(y[i] - y[i+1]));
        sum += d[i];
    }
    d[n-1] = sqrt((x[n-1] - x[0])*(x[n-1] - x[0]) + (y[n-1] - y[0])*(y[n-1] - y[0]));
    sum += d[n-1];

    sum += 8 * M_PI * r;

    printf("%.2lf", sum);

    return 0;
}