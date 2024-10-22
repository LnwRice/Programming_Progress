#include <stdio.h>

int find_gcd(int x, int y) {
    if(y == 0) {
        return x;
    }
    return find_gcd(y, x % y);
}

int main() {

    int i, j, k, n, m, c;

    scanf("%d %d", &m, &n);

    printf("%d\n", n + m - 2 - find_gcd(n - 1, m - 1));

    return 0;
}
