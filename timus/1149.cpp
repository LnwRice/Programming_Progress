#include <stdio.h>

void An(int n) {
    int i;
    for(i = 1; i <= n; i++) {
        printf("sin(%d", i);
        if(i != n) {
            if(i % 2 == 1) {
                printf("-");
            }
            else {
                printf("+");
            }
        }
    }
    for(i = 0 ; i < n; i++) {
        printf(")");
    } 
}

void Sn(int n) {
    int i, j;
    for(i = 1; i < n; i++) {
        printf("(");
    }
    for(i = 1, j = n; i <= n; i++, j--) {
        An(i);
        printf("+%d", j);
        if(i != n) {
            printf(")");
        }
    }
}

int main() {

    int i, j, k, n, c;

    scanf("%d", &n);

    Sn(n);

    return 0;
}