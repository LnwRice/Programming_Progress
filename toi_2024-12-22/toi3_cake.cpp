#include <stdio.h>

int cake[10];

int main() {

    int i, j, k, n, c;
    double ans;

    scanf("%d", &n);
    for(i = 0; i < n; i++) {
        for(j = 0; j < 5; j++) {
            scanf("%d", &c);
            cake[j] += c;
        }
    }

    ans = cake[0];
    ans += cake[1] * 0.75;
    ans += cake[2] * 0.5;
    ans += cake[3] * 0.25;
    ans += cake[4] * 0.125;

    ans += 0.9;

    printf("%d", (int)ans);

    return 0;
}