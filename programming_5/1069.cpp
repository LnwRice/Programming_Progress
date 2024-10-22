#include <stdio.h>

char str[100001], ch[3];

int main() {
    int i, j, k, m, n, c;
    scanf("%d", &n);

    for(i = 0, j = 0; j < n; i++, j++) {
        scanf("%s", ch);
        str[i] = ch[0];
        //printf("%d %d\n", i, j);
        if(i > 0 && str[i] == str[i-1]) {
            str[i] = 0;
            str[i-1] = 0;
            i -= 2;
        }
    }

    if(i == 0) {
        printf("0\nempty");
        return 0;
    }

    printf("%d\n", i);
    for(i -= 1; i >= 0; i--) {
        printf("%c", str[i]);
    }

    return 0;
}