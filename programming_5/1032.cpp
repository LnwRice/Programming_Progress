#include <stdio.h>

int arr[10][10];
int table[10][10];
int check[3][10];

#define x 0
#define y 1
#define square 2

int main() {

    int i, j, k, n, m, c, d;

    scanf("%d", &n);

    for(i = 0; i < 9; i++) {
        for(j = 0; j < 9; j++) {
            scanf("%d", &arr[i][j]);
        }
    }

    for(i = 0; i < n; i++) {
        for(j = 0; j < 3; j++) {
            for(k = 0; k < 9; k++) {
                check[j][k] = 0;
            }
        }
        c = 0;
        for(j = 0; j < 9; j++) {
            for(k = 0; k < 9; k++) {
                scanf("%d", &d);
                check[x][j] += d;
                check[y][k] += d;
                check[square][(j/3)*3+(k/3)] += d;
                if(arr[j][k] != 0 && arr[j][k] != d) {
                    c = 1;
                }
            }
        }
        if(c) {
            continue;
        }
        c = 1;
        for(j = 0; j < 3; j++) {
            for(k = 0; k < 9; k++) {
                if(check[j][k] != 45) {
                    c = 0;
                    break;
                }
            }
            if(c == 0) {
                break;
            }
        }
        if(c) {
            printf("%d\n", i+1);
        }
        //printf("%d\n", i);
    }

    printf("END");


    return 0;
}