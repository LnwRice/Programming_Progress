#include <stdio.h>

int arr[30001], tmp[60001];

int main() {

    int i, j, k, n, m, c, M = 0;
    scanf("%d %d", &n, &m);
    for(i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    for(i = 1, j = 0; i <= 60001; i++) {
        tmp[i] = tmp[i-1];
        if(arr[j] == i) {
            tmp[i] = tmp[i-1] + 1;
            j++;
        }
    }
    /**
    for(i = 0; i <= 21; i++) {
        printf("%2d ", i);
    }
    printf("\n");
    for(i = 0; i <= 21; i++) {
        printf("%2d ", tmp[i]);
    }
    printf("\n");
    /**/
    for(i = 0; i < n; i++) {
        c = tmp[arr[i] + m] - tmp[arr[i]];
        if(M < c) {
            M = c;
        }
    }

    printf("%d", M);

    return 0;
}