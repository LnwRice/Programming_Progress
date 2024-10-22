#include <stdio.h>

int arr[10000];
int plus[10000];

int main() {

    int i, j, k, n, M = 0, index, sum = 0, len = 0;
    scanf("%d", &n);
    for(i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    plus[0] = arr[0];
    for(i = 1; i <= n; i++) {
        plus[i] = plus[i-1] + arr[i];
    }

    for(i = 0; i <= n; i++) {
        for(j = i + 3; j <= n; j++) {
            if(plus[j] - plus[i] > M) {
                M = plus[j] - plus[i];
                index = i + 1;
                len = j - i;
            }
        }
    }

    if(M == 0) {
        printf("Empty sequence");
    }
    else {
        for(i = 0; i < len; i++) {
            printf("%d ", arr[index+i]);
        }
        printf("\n%d", M);
    }

    return 0;
}