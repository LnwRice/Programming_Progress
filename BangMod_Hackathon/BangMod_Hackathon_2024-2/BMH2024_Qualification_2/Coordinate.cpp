#include <stdio.h>
#include <math.h>

int main() {

    int i, j, k, m, n, c, x, y, F, r;
    double cos, sin;
    double a, b;

    scanf("%d %d %d %d", &x, &y, &F, &r);

    if(r == 0) {
        sin = 0;
        cos = 1;
    }
    else if(r == 30) {
        sin = 0.5;
        cos = (sqrt(3))/2;
    }
    else if(r == 45) {
        sin = (sqrt(2))/2;
        cos = (sqrt(2))/2;
    }
    else if(r == 60) {
        sin = (sqrt(3))/2;
        cos = 0.5;
    }
    else {
        sin = 1;
        cos = 0;
    }

    a = 1.0*x + 1.0*F*cos;
    b = 1.0*y + 1.0*F*sin;

    printf("%.2lf %.2lf", a, b);
    //printf("%.2lf %.2lf", round(a*100)/100, round(b*100)/100);

    return 0;
}