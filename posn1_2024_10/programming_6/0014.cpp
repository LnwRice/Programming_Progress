#include <stdio.h>

int gcd(int a, int b) {
    if(a == 0) {
        return b;
    }
    return gcd(b%a, a);
}

int main() {

    int i, j, k, n, m;
    scanf("%d %d", &n, &m);
    printf("%d", gcd(n, m));


    return 0;
}