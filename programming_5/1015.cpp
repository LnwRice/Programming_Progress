#include <stdio.h>

int count[100];
int table[100][100];

int main() {

    int i, j, k, n, m, c;

    scanf("%d", &n);

    for(i = 1; i <= n; i++) {
        for(j = 1; j <= n; j++) {
            scanf("%d", &table[i][j]);
        }
    }

    for(i = 1; i <= n; i++) {
        for(j = 1; j <= n; j++) {
            c = 0;
            if(table[i][j] == table[i-1][j]) {
                c++;
            }
            if(table[i][j] == table[i+1][j]) {
                c++;
            }
            if(table[i][j] == table[i][j-1]) {
                c++;
            }
            if(table[i][j] == table[i][j+1]) {
                c++;
            }

            if(c > 1) {
                count[table[i][j]]++;
            }
        }
    }

    c = 0;
    for(i = 1; i <= 9; i++) {
        if(count[i] == 1) {
            //printf("%d\n", i);
            c++;
        }
    }

    printf("%d\n", c);

    return 0;
}