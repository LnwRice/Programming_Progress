#include <stdio.h>

int tmp[2000];

int main() {

    int i, j, k, n, m, c = 0, p;

    scanf("%d %d", &n, &m);
    while(1) {
        for(i = 2; i <= n; i++) {
            if(tmp[i] == 0) {
                p = i;
                break;
            }
        }
        for(i = p; i <= n; i += p) {
            if(tmp[i] == 0) {
                tmp[i] = 1;
                c++;
            }
            if(c == m) {
                printf("%d", i);
                return 0;
            }
        }
    }

    return 0;
}