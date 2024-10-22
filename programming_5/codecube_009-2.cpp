#include <stdio.h>

char str[1500];
char table[40][1500];
int tmp[1500];

int main() {

    int i, j, k, m, n, c, x, y = 0, d = 0, len, f;

    scanf("%d", &n);
    scanf("%s", str);

    for(len = 0; str[len] != 0; len++);


    if(n == 1) {
        printf("%s", str);
        return 0;
    }
    if(n == 2) {
        if(len % 4 == 3) {
            //printf("%d\n", len);
            len++;
            d = 1;
        }
        for(i = 0, y = 0; i < len/2; i++, y++) {
            table[0][y] = str[i];
            tmp[i] = 1;
        }
        //printf("%s\n", table[0]);
        if(d == 1) {
            //printf("d = 1\n");
            len--;
        }
        for(y = 0; i < len; i++, y++) {
            table[1][y] = str[i];
        }
        //printf("%s\n", table[1]);
        x = 1;
        y = 0;
        printf("%c", table[x][y]);
        for(i = 1; i < len; ) {
            if(i < len) {
                x--;
                printf("%c", table[x][y]);
                i++;
            }
            if(i < len) {
                y++;
                printf("%c", table[x][y]);
                i++;
            }
            if(i < len) {
                x++;
                printf("%c", table[x][y]);
                i++;
            }
            if(i < len) {
                y++;
                printf("%c", table[x][y]);
                i++;
            }
        }
        return 0;
    }

    y = 0;
    x = n - 1;
    table[x][y] = 'x';
    for(i = 1; i < len; ) {
        for(; x > 0 && i < len; i++) {
            x--;
            //printf("%d %d\n", x, y);
            table[x][y] = 'x';
        }
        for(j = 1; j < n && i < len; j++, i++) {
            y++;
            //printf("%d %d\n", x, y);
            table[x][y] = 'x';
        }
        for(; x < n - 1 && i < len; i++) {
            x++;
            //printf("%d %d\n", x, y);
            table[x][y] = 'x';
        }
        for(j = 1; j < n && i < len; j++, i++) {
            y++;
            //printf("%d %d\n", x, y);
            table[x][y] = 'x';
        }
    }
    /**
    for(i = 0; i < n; i++) {
        for(j = 0; j < len; j++) {
            if(table[i][j] == 'x') {
                printf("%c", table[i][j]);
            }
            else {
                printf(" ");
            }
        }
        printf("\n");
    }
    /**/
    c = 0;
    for(i = 0; i < n; i++) {
        for(j = 0; j <= len/2; j++) {
            if(table[i][j] == 'x') {
                table[i][j] = str[c];
                c++;
            }
        }
    }

    y = 0;
    x = n - 1;
    printf("%c", table[x][y]);
    for(i = 1; i < len; ) {
        for(; x > 0 && i < len; i++) {
            x--;
            printf("%c", table[x][y]);
            table[x][y] = 'x';
        }
        for(j = 1; j < n && i < len; j++, i++) {
            y++;
            printf("%c", table[x][y]);
            table[x][y] = 'x';
        }
        for(; x < n - 1 && i < len; i++) {
            x++;
            printf("%c", table[x][y]);
            table[x][y] = 'x';
        }
        for(j = 1; j < n && i < len; j++, i++) {
            y++;
            printf("%c", table[x][y]);
            table[x][y] = 'x';
        }
    }

    return 0;
}