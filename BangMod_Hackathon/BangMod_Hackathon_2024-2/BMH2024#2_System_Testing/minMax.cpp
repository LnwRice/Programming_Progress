#include <stdio.h>

int arr[200];

int main() {

    int i, j, k, n, m = 1000000000, M = -1000000000, c, a;
    scanf("%d", &n);

    for(i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
        if(M < arr[i]) {
            M = arr[i];
        }
        if(m > arr[i]) {
            m = arr[i];
        }
    }

    printf("%d\n", M*m);

    return 0;
}