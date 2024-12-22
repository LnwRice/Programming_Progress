#include <stdio.h>

int main() {

    int i, j, k, n, s, a, M = 0;
    double c;

    scanf("%d", &s);
/*/*
    s = a * n + n * (n + 1) / 2;
    a = (s - n * (n + 1) / 2) / n;

    (n + 1) * n / 2
    (n*n + n) / 2 = s
    n*n + n = 2*s
/**/
    for(n = 1; n*n + n <= 2*s; n++) {
        c = (s - n * (n + 1) / 2.0) / n;
        i = (s - n * (n + 1) / 2) / n;
        if(i == c) {
            a = i;
            M = n;
        }
        //printf("%.2lf %d\n", c, i);
    }

    printf("%d %d", a + 1, M);

    return 0;
}