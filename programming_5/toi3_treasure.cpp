#include <stdio.h>
#include <math.h>
#include <string.h>

char str[10], d[10];

int main() {

    int i, j, k, len, c;
    double x = 0, y = 0, r;

    for(i = 0; ; i++) {
        scanf("%s", str);
        if(str[0] == '*') break;
        sscanf(str, "%d %s", &c, d);
        len = strlen(d);
        r = 1.0*c;
        if(len == 2) {
            r = sqrt((r*r)/2);
        }
        if(d[0] == 'N' || d[1] == 'N') {
            y += r;
        }
        if(d[0] == 'S' || d[1] == 'S') {
            y -= r;
        }
        if(d[0] == 'E' || d[1] == 'E') {
            x += r;
        }
        if(d[0] == 'W' || d[1] == 'W') {
            x -= r;
        }

        for(j = 0; d[j] != 0 || str[j] != 0; j++) {
            d[j] = 0;
            str[j] = 0;
        }
    }

    printf("%.3lf %.3lf\n%.3lf", x, y, sqrt(x*x + y*y));


    return 0;
}