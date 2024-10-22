#include <stdio.h>
#include <math.h>

double co[360], si[360];

int main() {

    double i, j, k, l, m, n, c, a, b;
    int x, y, F;
    int d;

    scanf("%d %d %d %d", &x, &y, &F, &d);


    co[0] = 1;
    co[30] = (sqrt(3))/2;
    co[45] = (sqrt(2))/2;
    co[60] = 0.5;
    co[90] = 0;

    si[0] = 0;
    si[30] = 0.5;
    si[45] = (sqrt(2))/2;
    si[60] = (sqrt(3))/2;
    si[90] = 1;

    a = (1.0 * x) + (1.0*F*co[d]);
    b = (1.0 * y) + (1.0*F*si[d]);

    printf("%.2lf %.2lf", a, b);

    return 0;
}