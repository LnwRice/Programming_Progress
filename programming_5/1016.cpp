#include <stdio.h>
#include <math.h>

int s[1001];
char cmd[3][1001];

int main() {

    int i = 0, j = 0, k, c = 0, x = 0, y = 0;
    double ans;
    char input;

    while(input != '*') {
        scanf("%c", &input);
        if(65 <= input <= 90) {
            cmd[c][i] = input;
            c++;
        }
        else {
            s[i] = input;
            c = 0;
            i++;
        }
    }

    for(i = 0; ; i++) {

        if(cmd[0][i] == 'N' && cmd[1][i] == 0) {
            y += s[i];
        }
        else if(cmd[0][i] == 'N' && cmd[1][i] == 'E') {
            y += s[i];
            x += s[i];
        }
        else if(cmd[0][i] == 'E' && cmd[1][i] == 0) {
            x += s[i];
        }
        else if(cmd[0][i] == 'S' && cmd[1][i] == 'E') {
            y -= s[i];
            x += s[i];
        }
        else if(cmd[0][i] == 'S' && cmd[1][i] == 0) {
            x += s[i];
        }
        else if(cmd[0][i] == 'S' && cmd[1][i] == 'W') {
            y -= s[i];
            x += s[i];
        }
        else if(cmd[0][i] == 'W' && cmd[1][i] == 0) {
            x -= s[i];
        }
        else if(cmd[0][i] == 'N' && cmd[1][i] == 'W') {
            y -= s[i];
            x -= s[i];
        }

    }

    ans = sqrt(1.0 * (x^2) + (y^2));

    printf("%.3lf", ans);

    return 0;
}