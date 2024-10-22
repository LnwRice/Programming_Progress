#include <stdio.h>

int arr[30001], tmp[30001];

int main() {

    int i, j, k, m, n, c, M = 0, d;

    scanf("%d %d", &n, &m);
    for(i = 1; i <= n; i++) {
        scanf("%d", &arr[i]);
        tmp[i-1] = arr[i] - arr[i-1];
    }
    /**
    for(i = 0; i < n; i++) {
        printf("%d ", tmp[i]);
    }
    printf("\n");
    /**/
    for(i = 0; i < n; i++) {
        d = m;
        c = 0;
        for(j = 0; d > 0 && i + j < n; j++) {
            d -= tmp[i+j];
            if(d < 0) {
                break;
            }
            c++;
        }
        if(c > M) {
            M = c;
        }
    }

    printf("%d", M);

    return 0;
}