#include <stdio.h>

int dice[10][10];
char str[10][1200];
int len[10];

int main() {

    int n, i, j, k, d;

    scanf("%d", &n);
    for(i = 0; i < n; i++) {
        scanf("%s", str[i]);
        for(len[i] = 0; str[i][len[i]] != 0; len[i]++);
        for(j = 0; j < 6; j++) {
            dice[i][j] = j + 1;
            if(j == 3) {
                dice[i][j] = 5;
            }
            if(j == 4) {
                dice[i][j] = 4;
            }
        }
    }
    /*
    for(i = 0; i < n; i++) {
        for(j = 0; j < 6; j++) {
            printf("%d ", dice[i][j]);
        }
        printf("\n");
    }
    */
    for(i = 0; i < n; i++) {
        for(j = 0; j < len[i]; j++) {
            if(str[i][j] == 'F') {
                d = dice[i][0];
                dice[i][0] = dice[i][3];
                dice[i][3] = dice[i][5];
                dice[i][5] = dice[i][1];
                dice[i][1] = d;
            }
            if(str[i][j] == 'B') {
                d = dice[i][0];
                dice[i][0] = dice[i][1];
                dice[i][1] = dice[i][5];
                dice[i][5] = dice[i][3];
                dice[i][3] = d;
            }
            if(str[i][j] == 'L') {
                d = dice[i][0];
                dice[i][0] = dice[i][4];
                dice[i][4] = dice[i][5];
                dice[i][5] = dice[i][2];
                dice[i][2] = d;
            }
            if(str[i][j] == 'R') {
                d = dice[i][0];
                dice[i][0] = dice[i][2];
                dice[i][2] = dice[i][5];
                dice[i][5] = dice[i][4];
                dice[i][4] = d;
            }
            if(str[i][j] == 'C') {
                d = dice[i][1];
                dice[i][1] = dice[i][4];
                dice[i][4] = dice[i][3];
                dice[i][3] = dice[i][2];
                dice[i][2] = d;
            }
            if(str[i][j] == 'D') {
                d = dice[i][1];
                dice[i][1] = dice[i][2];
                dice[i][2] = dice[i][3];
                dice[i][3] = dice[i][4];
                dice[i][4] = d;
            }
        }
    }
    /*
    for(i = 0; i < n; i++) {
        for(j = 0; j < 6; j++) {
            printf("%d ", dice[i][j]);
        }
        printf("\n");
    }
    */
    for(i = 0; i < n; i++) {
        printf("%d ", dice[i][1]);
    }

    return 0;
}