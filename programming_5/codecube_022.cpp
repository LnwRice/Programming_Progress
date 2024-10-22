#include <stdio.h>

int arr[1001][1001];

int main() {

    int i, j, k, m, n, c = 0, x, y;
    scanf("%d", &n);
    for(i = 0; i < n; i++) {
        scanf("%d %d", &x, &y);
        if(arr[x][y] == 0) {
            c++;
        }
        arr[x][y]++;
    }

    printf("%d\n", c);

    return 0;
}