#include <stdio.h>

int arr[1000001];

int main() {

    int i, j, k, n, m, c = 1;

    scanf("%d %d", &n, &m);

    for(i = 0; i < n; i++) {
        for(j = 0; j < m; c++) {
            if(c > n) {
                c = 1;
            }
            if(arr[c] == 0) {
                j++;
            }
        }
        c--;
        arr[c] = 1;
        printf("%d ", c);
    }

    return 0;
}