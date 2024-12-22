#include <stdio.h>

char map[20][100];
int s[30], e[30];

int main() {

    int i, j, k, n, c, Mx = 0, My = 0;
    scanf("%d", &n);

    for(i = 0; i < n; i++) {
        scanf("%d %d", &s[i], &e[i]);
        if(Mx < e[i]) Mx = e[i];
        //e[i] += s[i];
        for(j = 0; j < e[i]; j++) {
            for(k = s[i] + j; k < 2 * e[i] + s[i] - j; k++) {
                if(k == s[i] + j) {
                    if(map[j][k] == '\\') {
                        map[j][k] = 'v';
                    }
                    else if(map[j][k] != 'X') {
                        map[j][k] = '/';
                    }
                }
                else if(k == 2 * e[i] + s[i] - j - 1) {
                    if(map[j][k] == '/') {
                        map[j][k] = 'v';
                    }
                    else if(map[j][k] != 'X') {
                        map[j][k] = '\\';
                    }
                }
                else {
                    map[j][k] = 'X';
                }
            }
            if(My < k) My = k;
        }
    }

    for(i = Mx - 1; i >= 0; i--) {
        for(j = 1; j < My; j++) {
            if(map[i][j] == 0) {
                printf(".");
            }
            else {
                printf("%c", map[i][j]);
            }
        }
        printf("\n");
    }

    return 0;
}