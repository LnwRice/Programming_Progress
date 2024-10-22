#include <stdio.h>

int arr[4000];

int main() {

    int i, j, k, n, m, c, M = -1, sum = 0;

    scanf("%d", &n);
    for(i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
        sum += arr[i];
        if(M < arr[i]) {
            M = arr[i];
        }
    }

    for(i = M - 1; i >= 0; i--) {
        for(j = 0; j < n; j++) {
            for(k = 0; k < arr[j]; k++) {
                if(k == i) {
                    printf("/");
                }
                else {
                    printf(" ");
                }
            }
            for(k = arr[j] - 1; k >= 0; k--) {
                if(k == i) {
                    printf("\\");
                }
                else {
                    printf(" ");
                }
            }
        }
        printf("\n");
    }



    return 0;
}