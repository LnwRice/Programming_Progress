#include <stdio.h>

int nugg[1000];

int main() {

    int i, j, k, n, c = 0;;

    scanf("%d", &n);

    nugg[0] = 1;

    for(i = 0; i <= n; i++) {
        if(nugg[i]) {
            nugg[i+6] = 1;
            nugg[i+9] = 1;
            nugg[i+20] = 1;
        }
    }

    for(i = 1; i <= n; i++) {
        if(nugg[i]) {
            printf("%d\n", i);
            c++;
        }
    }

    if(c == 0) {
        printf("no");
    }

    return 0;
}