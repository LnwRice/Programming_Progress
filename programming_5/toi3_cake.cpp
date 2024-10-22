#include <stdio.h>

int arr[10];

int main() {

    int i, j, k, n, c;
    double x;

    scanf("%d", &n);
    for(i = 0; i < n; i++) {
        for(j = 0; j < 5; j++) {
            scanf("%d", &c);
            arr[j] += c;
        }
    }

    c = 0;
    c += 8*arr[0] + 6*arr[1] + 4*arr[2] + 2*arr[3] + arr[4];
    x = 1.0*c/8;
    c /= 8;

    if(x > c) {
        c++;
    }

    printf("%d", c);

    return 0;
}