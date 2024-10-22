#include <stdio.h>
// 0 E, 1 N, 2 W, 3 S
char cmd[3];

int reset_direction(int d, char cmd) {
    if(cmd == 'F') {
        return d;
    }
    if(cmd == 'L') {
        d += 1;
        d %= 4;
        return d;
    }
    if(cmd == 'B') {
        d += 2;
        d %= 4;
        return d;
    }
    if(cmd == 'R') {
        d += 3;
        d %= 4;
        return d;
    }
    return d;
}
 
int main() {

    int i, j, k, n, m, c, x = 0, y = 0, d = 0;

    scanf("%d", &n);

    for(i = 0; i < n; i++) {
        scanf("%s", cmd);
        scanf("%d", &k);
        d = reset_direction(d, cmd[0]);
        //printf("i = %d d = %d\n", i, d);
        if(d == 0) {
            x += k;
        }
        else if(d == 2) {
            x -= k;
        }
        else if(d == 1) {
            y += k;
        }
        else if(d == 3) {
            y -= k;
        }
        if(x >= 50000 || x <= -50000 || y >= 50000 || y <= -50000) {
            printf("DEAD");
            return 0;
        }
        //printf("%d %d\n", x, y);
    }

    printf("%d %d\n", x, y);
    if(d == 0) {
        printf("E");
    }
    else if(d == 2) {
        printf("W");
    }
    else if(d == 1) {
        printf("N");
    }
    else if(d == 3) {
        printf("S");
    }
    return 0;
}