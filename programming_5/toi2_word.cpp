#include <stdio.h>
#include <string.h>

char str[1000][1000], word[1001][500];
int n, m;

int in_board(int x, int y) {
    if(x >= 0 && x < n && y >= 0 && y < m) {
        return 1;
    }
    return 0;
}

int main() {

    int i, j, k, q, l, row, col, index, len, c, match;

    scanf("%d %d", &n, &m);
    for(i = 0; i < n; i++) {
        scanf("%s", str[i]);
    }
    scanf("%d", &q);
    for(i = 0; i < q; i++) {
        scanf("%s", word[i]);
    }

    for(i = 0; i < n; i++) {
        for(j = 0; j < m; j++) {
            if(str[i][j] >= 'A' && str[i][j] <= 'Z') {
                str[i][j] = str[i][j] - 'A' + 'a';
            }
        }
    }

    for(i = 0; i < q; i++) {
        for(j = 0; word[i][j] != 0; j++) {
            if(word[i][j] >= 'A' && word[i][j] <= 'Z') {
                word[i][j] = word[i][j] - 'A' + 'a';
            }
        }
    }

    //printf("done\n");
    /*/*
    row = 5;
    col = 2;
    index = 0;

    for(i = -1; i <= 1; i++) {
        for(j = -1; j < 2; j++) {
            if(i == 0 && j == 0) {
                continue;
            }
            len = strlen(word[index]);
            c = 0;
            if(in_board(row + i, col + j)) {
                c = 1;
            }
            for(k = 1; in_board(row + i*k, col + j*k) && k < len; k++) {
                printf("%d %c %c %d, ", k, str[row + i*k][col + j*k], word[index][k], in_board(row + i*(k + 1), col + j*(k + 1)));
                if(str[row + i*k][col + j*k] != word[index][k]) {
                    printf(" break");
                    c = 0;
                    break;
                }
                if(in_board(row + i*(k + 1), col + j*(k + 1)) == 0) {
                    printf(" break");
                    c = 0;
                    break;
                }
            }
            printf("\n");
            if(c) {
                printf("%d %d\n", row, col);
                break;
            }
        }
        if(c) break;
        //getchar();
    }

    return 0;
    /**/
    for(index = 0; index < q; index++) {
        c = 0;
        //printf("index = %d\n", index);
        for(row = 0; row < n; row++) {
            //printf("    row = %d\n", row);
            for(col = 0; col < m; col++) {
                //printf("        col = %d\n", col);
                if(str[row][col] != word[index][0]) {
                    continue;
                }
                if(strlen(word[index]) == 1) {
                    //printf("%d %d\n", row, col);
                    c = 1;
                    break;
                }
                len = strlen(word[index]);
                for(i = -1; i <= 1; i++) {
                    for(j = -1; j < 2; j++) {
                        if(i == 0 && j == 0) {
                            continue;
                        }
                        match = 0;
                        if(in_board(row + i, col + j)) {
                            match = 1;
                        }
                        for(k = 1; in_board(row + i*k, col + j*k) && k < len; k++) {
                            //printf("%d %c %c %d, ", k, str[row + i*k][col + j*k], word[index][k], in_board(row + i*(k + 1), col + j*(k + 1)));
                            //printf("%c", str[row + i*k][col + j*k]);
                            if(str[row + i*k][col + j*k] != word[index][k]) {
                                //printf(" break");
                                match = 0;
                                break;
                            }
                            if(k != len - 1 && in_board(row + i*(k + 1), col + j*(k + 1)) == 0) {
                                //printf(" break");
                                match = 0;
                                break;
                            }
                        }
                        //printf("\n");
                        if(match) {
                            c = 1;
                            printf("%d %d\n", row, col);
                            break;
                        }
                    }
                    if(c) break;
                    //getchar();
                }

                if(c) break;
            }
            //printf("c = %d\n", c);
            if(c) break;
        }
    }
    

    return 0;
}