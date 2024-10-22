#include <stdio.h>

int a[1000001], b[1000001], c;

int main() {

    int i, j, k, n;

    scanf("%d", &n);
    for(i = n-1; i >= 0; i--) {
        scanf("%d %d", &a[i], &b[i]);
    }

    for(i = 0; i < n; i++) {
        a[i] += b[i];
        if(a[i] > 9) {
            a[i] %= 10;
            a[i+1]++;
        }
    }
    if(a[n] > 0) {
        n++;
    }
    
    for(i = n - 1; i >= 0; i--) {
        printf("%d", a[i]);
    }

    return 0;
}