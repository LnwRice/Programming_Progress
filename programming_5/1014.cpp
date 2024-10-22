#include <stdio.h>

int arr[5000];

int main() {

    int i, j, k, m, n, c, w, h, a, x, c1 = 0, c2 = 0;

    scanf("%d %d %d", &w, &h, &n);

    for(i = 0; i < n; i++) {
        scanf("%d %d", &x, &a);
        for(j = x; j < x + a && j < w; j++) {
            arr[j]++;
        }
    }

    for(i = 0; i < w; i++) {
        if(arr[i] == 0) {
            c1++;
        }
        else if(arr[i] == 1) {
            c2++;
        }
    }

    printf("%d %d\n", c1*h, c2*h);

    return 0;
}