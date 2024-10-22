#include <stdio.h>

int arr[1002][1002];

int main() {

    int i, j, k, n, m, c;

    scanf("%d %d", &n, &m);

    for(i = 0; i < n; i++) {
        scanf("%d", &arr[0][i]);
    }

    for(i = 0; i < m; i++) {
        c = 0;
        for(j = 0, k = 0; j < n; j++, k++) {
            arr[i+1][k] = arr[i][j];
            if(arr[i][j] > arr[i][j+1] && c == 0) {
                c = 1;
                k--;
            }
        }
    }

    for(j = 0; j < n - m; j++) {
        printf("%d ", arr[i][j]);
    }

    return 0;
}