#include <stdio.h>

int arr[100][100], number[120], sum[5];

int main() {

    int i, j, k, n, c, m;

    scanf("%d", &n);

    for(i = 0; i < n; i++) {
        for(j = 0; j < n; j++) {
            scanf("%d", &arr[i][j]);
            number[arr[i][j]]++;
        }
    }

    for(i = 1; i <= n*n; i++) {
        if(number[i] != 1) {
            printf("No");
            return 0;
        }
    }

    c = 0;
    for(i = 0; i < n; i++) {
        sum[0] = 0;
        sum[1] = 0;
        for(j = 0; j < n; j++) {
            sum[0] += arr[i][j];
            sum[1] += arr[j][i];
            if(i == j) {
                sum[2] += arr[j][i];
            }
        }
        if(c == 0) {
            c = sum[0];
        }
        if(sum[0] != c || sum[1] != c) {
            printf("No");
            return 0;
        }
    }

    for(i = n - 1, j = 0; i >= 0; i--, j++) {
        sum[3] += arr[i][j];
    }

    if(sum[2] != c || sum[3] != c) {
        printf("No");
        return 0;
    }

    printf("Yes");

    return 0;
}