#include <stdio.h>

int main() {

    int i, j, k, n;

    scanf("%d", &n);

    for(i = 0; i < n; i++) {
        printf("*");
    }
    printf("\n");

    if(n <= 1) {
        return 0;
    }

    for(i = 0; i < n - 2; i++) {
        for(j = 0; j < n; j++) {
            if(j == 0 || j == n - 1) {
                printf("*");
            }
            else {
                printf(" ");
            }
        }
        printf("\n");
    }

    for(i = 0; i < n; i++) {
        printf("*");
    }
    printf("\n");

    return 0;
}