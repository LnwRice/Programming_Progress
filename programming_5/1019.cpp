#include <stdio.h>

char arr[300], arr2[300];
char str[300], str2[300];

int main() {

    int i, j, k, n, m, c, M = -1, Mi = 0, len, len2;

    scanf("%s %s", arr, arr2);

    for(len = 0; arr[len] != 0; len++);
    for(len2 = 0; arr2[len2] != 0; len2++);
    /**
    if(len > 100 && len2 > 100) {
        while(1);
    }
    /**/
    for(i = len - 1, j = 0; i >= 0; i--, j++) {
        str[j] = arr[i];
    }
    for(i = len2 - 1, j = 0; i >= 0; i--, j++) {
        str2[j] = arr2[i];
    }

    //printf("%d %d\n", len, len2);
    //printf("%s\n%s\n", str, str2);

    for(i = 0; str[i] != 0; i++) {
        for(j = 0; str2[j] != 0; j++) {
            for(k = 0; str[i+k] != 0 && str2[j+k] != 0; k++) {
                //printf("k = %d %c %d %d\n", k, str[i+k], str[i+k], i);
                if(str[i+k] != str2[j+k]) {
                    break;
                }
            }
            if(k-1 >= M) {
                //printf("%d %d %d\n", i, j, k-1);
                M = k-1;
                Mi = i;
            }
        }
    }

    for(i = Mi + M; i >= Mi; i--) {
        printf("%c", str[i]);
    }

    return 0;
}