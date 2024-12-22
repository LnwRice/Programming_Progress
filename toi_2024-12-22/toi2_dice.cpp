#include <stdio.h>

int dice[10][10];
char cmd[10][1001];

void swap(int* a, int* b) {
    int c = *a;
    *a = *b;
    *b = c;
}

int main() {

    int i, j, k, n;

    scanf("%d", &n);
    for(i = 1; i <= n; i++) {
        scanf("%s", cmd[i]);
        for(j = 1; j <= 6; j++) {
            dice[i][j] = j;
        }
        swap(&dice[i][4], &dice[i][5]);
        for(j = 0; cmd[i][j] != 0; j++) {
            if(cmd[i][j] == 'F') {
                swap(&dice[i][1], &dice[i][2]);
                swap(&dice[i][1], &dice[i][4]);
                swap(&dice[i][4], &dice[i][6]);
            }
            if(cmd[i][j] == 'B') {
                swap(&dice[i][1], &dice[i][2]);
                swap(&dice[i][2], &dice[i][6]);
                swap(&dice[i][4], &dice[i][6]);
            }
            if(cmd[i][j] == 'L') {
                swap(&dice[i][1], &dice[i][5]);
                swap(&dice[i][5], &dice[i][3]);
                swap(&dice[i][5], &dice[i][6]);
            }
            if(cmd[i][j] == 'R') {
                swap(&dice[i][1], &dice[i][3]);
                swap(&dice[i][6], &dice[i][3]);
                swap(&dice[i][5], &dice[i][6]);
            }
            if(cmd[i][j] == 'C') {
                swap(&dice[i][2], &dice[i][5]);
                swap(&dice[i][4], &dice[i][3]);
                swap(&dice[i][5], &dice[i][3]);
            }
            if(cmd[i][j] == 'D') {
                swap(&dice[i][2], &dice[i][3]);
                swap(&dice[i][4], &dice[i][3]);
                swap(&dice[i][5], &dice[i][4]);
            }
        }
        printf("%d ", dice[i][2]);
    }


    return 0;
}