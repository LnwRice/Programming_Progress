#include <stdio.h>
double x1[2000], Y1[2000], x2[2000], y2[2000];
int main() {
    int i, j, k, n, a, c = 0;
    double m, x, y, m1, m2, c1, c2;
    scanf("%d", &n);
    for(i = 0; i < n; i++) {
        scanf("%lf %lf %lf %lf", &x1[i], &Y1[i], &x2[i], &y2[i]);
    }

    for(i = 0; i < n; i++) {
        for(j = i+1; j < n; j++) {
            m1 = (y2[i] - Y1[i]) / (x2[i] - x1[i]);
            m2 = (y2[j] - Y1[j]) / (x2[j] - x1[j]);
            c1 = Y1[i] - m1*x1[i];
            c2 = y2[i] - m2*x2[i];
            x = (c1-c2)/(m2-m1);
            y = m1*x + c1;
            printf("%d %d %lf %lf\n", i, j, x, y);
            if(((x1[i] <= x && x2[i] >= x) || (x1[i] >= x && x2[i] <= x)) && ((x1[j] <= x && x2[j] >= x) || (x1[j] >= x && x2[j] <= x))) {
                if(((Y1[i] <= y && y2[i] >= y) || (Y1[i] >= y && y2[i] <= y)) && ((Y1[j] <= y && y2[j] >= y) || (Y1[j] >= y && y2[j] <= y))) {
                    c++;
                }
            }
        }
    }

    printf("%d\n", c);
    return 0;
}