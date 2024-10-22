#include <stdio.h>

int main() {

    int i, j, k, n, c = 0, prime;

    scanf("%d", &n);

    for(i = 2; i <= n; i++) {
        prime = 1;
        for(j = 2; j * j <= i; j++) {
            if(i % j == 0) {
                prime = 0;
            }
        }
        if(prime) {
            c++;
        }
    }
    printf("Prime number from 1 to %d : %d\n", n, c);

    for(i = 2; i <= n; i++) {
        prime = 1;
        for(j = 2; j * j <= i; j++) {
            if(i % j == 0) {
                prime = 0;
            }
        }
        if(prime) {
            printf("%d ", i);
        }
    }

    return 0;
}
