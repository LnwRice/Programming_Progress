#include <stdio.h>

int arr[1000];

int main() {

    int i, j, k, c, m, n;

    scanf("%d", &n);

    for(i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    for(i = 0; i < n; i++) {
        for(j = 0; j < arr[i]; j++) {
            for(k = 0; k < j; k++) {
                printf(" ");
            }
            printf("\\");
            printf("\n");
        }
        for(j = arr[i] - 1; j >= 0; j--) {
            for(k = 0; k < j; k++) {
                printf(" ");
            }
            printf("/");
            printf("\n");
        }
    }

    return 0;
}