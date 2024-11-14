#include <stdio.h>

char str[1001];

int main() {

    int i, j, k, c, M = 0, len, Mi;

    scanf("%s", str);
    for(len = 0; str[len] != 0; len++);

    for(i = 0; i < len; i++) {
        //printf("i = %d\n", i);
        c = 1;
        for(j = 1; i - j >= 0 && i + j < len; j++) {
            //printf("%d %c %c\n", c, str[i-j], str[i+j]);
            if(str[i-j] == str[i+j]) {
                c += 2;
            }
            else {
                break;
            }
        }
        if(M < c) {
            M = c;
            Mi = i;
        }
        c = 0;
        for(j = i - 1, k = 0; j >= 0 && j - k >= 0 && i + k < len && k < len; k++) {
            //printf("%d %c %c\n", c, str[i-j], str[i+j]);
            if(str[j-k] == str[i+k]) {
                c += 2;
            }
            else {
                break;
            }
        }
        if(M < c) {
            M = c;
            Mi = i;
        }
    }

    for(i = Mi - M/2, k = 0; k < M; i++, k++) {
        printf("%c", str[i]);
    }


    return 0;
}