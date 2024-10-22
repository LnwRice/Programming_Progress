#include <stdio.h>

char str[30001][1001];

int main() {

    int i, j, k, n, m, c;
    scanf("%d %d", &n, &m);

    for(i = 0; i < m; i++) {
        scanf("%s", str[i]);
    }

    for(i = 0; i < m; i++) {
        c = 0;
        for(j = 0; j < n; j++) {
            if(str[i][j] != str[i+1][j]) {
                c++;
            }
            if(c == 3) {
                printf("%s", str[i]);
                return 0;
            }
        }
    }


    return 0;
}