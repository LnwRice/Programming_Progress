#include <stdio.h>

int arr[100];

int main() {

    int i, j, k, m, n, c, a, b;

    scanf("%d %d", &n, &m);

    for(i = n; i <= m; i++) {
        a = i / 10;
        b = i % 10;
        arr[a]++;
        arr[b]++;
    }

    for(i = 0; i < 10; i++) {
        if(arr[i] == 0) {
            continue;
        }
        printf("%d %d\n", i, arr[i]);
    }


    return 0;
}