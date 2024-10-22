#include <stdio.h>

#define MAXN 24

int pow[MAXN];

int main() {

    pow[0] = 1;
    for(int i = 1; i < MAXN; i++) {
        pow[i] = pow[i - 1] * 2;
    }

    for(int i = 0; i < MAXN; i++) {
        printf("%d\n", pow[i]);
    }

    return 0;
}
