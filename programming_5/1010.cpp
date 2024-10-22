#include <stdio.h>

char arr[100][100], word[200][24], len_w[200], check[5][5];

void clear() {
    int i, j;
    for(i = 0; i < 4; i++) {
        for(j = 0; j < 4; j++) {
            check[i][j] = 0;
        }
    }
    return;
}

int main() {

    int i, j, k, l, o, m, n, q, c, x, y, f;

    scanf("%d %d", &n, &m);

    for(i = 1; i <= n; i++) {
        scanf("%s", arr[i] + 1);
    }

    scanf("%d", &q);

    for(i = 1; i <= q; i++) {
        scanf("%s", word[i] + 1);
    }

    //printf("done");

    for(i = 1; i <= n; i++) {
        for(j = 1; j <= m; j++) {
            if(arr[i][j] < 91) {
                arr[i][j] += 32;
            }
        }
    }
    //printf("pass change to lower\n");

    for(i = 1; i <= q; i++) {
        c = 0;
        for(j = 1; word[i][j] != 0; j++) {
            if(word[i][j] < 91) {
                word[i][j] += 32;
            }
            c++;
        }
        len_w[i] = c;
    }
    /*
    for(i = 1; i <= n; i++) {
        printf("%s\n", arr[i] + 1);
    }

    for(i = 1; i <= q; i++) {
        printf("%s\n", word[i] + 1);
    }
    */
    for(i = 1; i <= q; i++) {
        for(j = 1; j <= n; j++) {
            clear();
            //printf("%d %d %d\n%d %d %d\n%d %d %d\n", check[0][0], check[0][1], check[0][2], check[1][0], check[1][1], check[1][2], check[2][0], check[2][1], check[2][2]);
            for(k = 1; k <= m; k++) {
                f = 0;
                if(arr[j][k] == word[i][1]) {
                    if(k - len_w[i] < 0) {
                        check[0][0] = 1;
                        check[1][0] = 1;
                        check[2][0] = 1;
                    }
                    if(k + len_w[i] > m + 1) {
                        check[0][2] = 1;
                        check[1][2] = 1;
                        check[2][2] = 1;
                    }
                    if(j - len_w[i] < 0) {
                        check[0][0] = 1;
                        check[0][1] = 1;
                        check[0][2] = 1;
                    }
                    if(j + len_w[i] > n + 1) {
                        check[2][0] = 1;
                        check[2][1] = 1;
                        check[2][2] = 1;
                    }
                    //printf("%d %d %d\n%d %d %d\n%d %d %d\n", check[0][0], check[0][1], check[0][2], check[1][0], check[1][1], check[1][2], check[2][0], check[2][1], check[2][2]);
                    //f = 0;
                    if(check[0][0] == 0) {
                        //printf("check[0][0] == 0");
                        f = 1;
                        //printf("j = %d, k = %d\n\n", j, k);
                        for(l = 1, o = 2; l < len_w[i]; l++, o++) {
                            if(arr[j-l][k-l] != word[i][o]) {
                                //printf("%d %c %c\n", l, arr[j-l][k-l], word[i][o]);
                                f = 0;
                                break;
                            }
                        }
                    }
                    if(check[0][1] == 0 && f == 0) {
                        //printf("check[0][1] == 0");
                        f = 1;
                        for(l = 1, o = 2; l < len_w[i]; l++, o++) {
                            if(arr[j-l][k] != word[i][o]) {
                                f = 0;
                                break;
                            }
                        }
                    }
                    if(check[0][2] == 0 && f == 0) {
                        //printf("check[0][2] == 0");
                        f = 1;
                        for(l = 1, o = 2; l < len_w[i]; l++, o++) {
                            if(arr[j-l][k+l] != word[i][o]) {
                                f = 0;
                                break;
                            }
                        }
                    }
                    if(check[1][0] == 0 && f == 0) {
                        //printf("check[1][0] == 0");
                        f = 1;
                        for(l = 1, o = 2; l < len_w[i]; l++, o++) {
                            if(arr[j][k-l] != word[i][o]) {
                                f = 0;
                                break;
                            }
                        }
                    }
                    if(check[2][0] == 0 && f == 0) {
                        //printf("check[2][0] == 0");
                        f = 1;
                        for(l = 1, o = 2; l < len_w[i]; l++, o++) {
                            if(arr[j+l][k-l] != word[i][o]) {
                                f = 0;
                                break;
                            }
                        }
                    }
                    if(check[2][1] == 0 && f == 0) {
                        //printf("check[2][1] == 0");
                        f = 1;
                        //printf("j = %d, k = %d\n\n", j, k);
                        for(l = 1, o = 2; l < len_w[i]; l++, o++) {
                            if(arr[j+l][k] != word[i][o]) {
                                //printf("%d %c %c\n", l, arr[j+l][k], word[i][o]);
                                f = 0;
                                break;
                            }
                        }
                    }
                    if(check[2][2] == 0 && f == 0) {
                        //printf("check[2][2] == 0");
                        f = 1;
                        for(l = 1, o = 2; l < len_w[i]; l++, o++) {
                            if(arr[j+l][k+l] != word[i][o]) {
                                f = 0;
                                break;
                            }
                        }
                    }
                    if(check[1][2] == 0 && f == 0) {
                        //printf("check[1][2] == 0");
                        f = 1;
                        //printf("j = %d, k = %d\n\n", j, k);
                        for(l = 1, o = 2; l < len_w[i]; l++, o++) {
                            if(arr[j][k+l] != word[i][o]) {
                                //printf("%d %c %c\n", l, arr[j][k+l], word[i][o]);
                                f = 0;
                                break;
                            }
                        }
                    }

                    if(f == 1) {
                        printf("%d %d\n", j - 1, k - 1);
                        break;
                    }
                }
                if(f == 1) {
                    break;
                }
            }
            if(f == 1) {
                break;
            }
        }

    }

    /*
    for(i = 1; i <= n; i++) {
        for(j = 1; j <= m; j++) {
            printf("%d", arr[i][j]);
        }
        printf("\n");
    }
    */
    return 0;
}