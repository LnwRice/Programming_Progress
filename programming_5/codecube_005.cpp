#include <stdio.h>

int gcd(int a, int b) {
    if(b == 0) {
        return a;
    }
    return gcd(b, a % b);
}

int main() {

    int i, j, k, n;
    long long old, neww, mul;

    scanf("%d", &n);

    scanf("%lld", &old);
    for(i = 1; i < n; i++) {
        scanf("%lld", &neww);
        mul = old * neww;
        old = mul / (gcd(old, neww));
    }

    printf("%lld", old);

    return 0;
}