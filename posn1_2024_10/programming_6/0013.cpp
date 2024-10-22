#include <stdio.h>

int arr[100];

int main() {

    int i, j, k, n = 9, l, m, sum = 0;

    for(i = 0; i < 9; i++) {
        scanf("%d", &arr[i]);
        sum += arr[i];
    }

    for(i = 0; i < n; i++) {
        for(j = i + 1; j < n; j++) {
            if(sum - (arr[i] + arr[j]) == 100) {
                for(l = 0; l < n; l++) {
                    if(l == i || l == j) {
                        continue;
                    }
                    printf("%d\n", arr[l]);
                }
            }
            
        }
    }

    return 0;
}