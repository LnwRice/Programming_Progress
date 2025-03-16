#include <stdio.h>

#define NUM long long

NUM arr[100001];

int main() {

    int i, j, k;
    NUM n, m, start, mid, end, q;

    scanf("%lld %lld", &n, &m);

    for(i = 1; i <= n; i++) {
        scanf("%lld", &arr[i]);
        arr[i] += arr[i-1];
    }

    for(i = n; i > 0; i--) {
        if(arr[i] < arr[i-1]) {
            arr[i-1] = arr[i];
        }
    }
    /*/*
    for(i = 0; i <= n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
    /**/
    for(i = 0; i < m; i++) {
        scanf("%lld", &q);
        for(start = 0, end = n + 1; end-start > 1; ) {
            mid = (start + end) / 2;
            if(arr[mid] > q) end = mid;
            else start = mid;
        }
        printf("%lld\n", start);
    }

    return 0;
}

//หา end-start = 1, arr[start] <= q < arr[end]