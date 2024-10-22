#include <stdio.h>

int arr[1200];

int main() {

    int i, j, k, m, n, c, M = 0, r, sum = 0;
    scanf("%d %d", &n, &k);
    for(i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
        sum += arr[i];
        if(M < arr[i]) {
            M = arr[i];
            m = arr[i];
        }
    }

    if(k == 1) {
        printf("%d\n", sum);
        return 0;
    }

    while(1) {
        if(M > 10000) {
            break;
        }
        c = 0;
        r = 1;
        for(i = 0; i < n; i++) {
            if(c + arr[i] <= M) {
                c += arr[i];
            }
            else {
                c = arr[i];
                r++;
            }
            if(r > k) {
                break;
            }
        }
        if(r > k) {
            M++;
        }
        else if(r == k) {
            printf("%d\n", M);
            return 0;
        }
    }

    M = m;
    while(1) {
        if(M > 10000) {
            printf("%d", sum);
            break;
        }
        c = 0;
        r = 1;
        for(i = n - 1; i >= 0; i--) {
            if(c + arr[i] <= M) {
                c += arr[i];
            }
            else {
                c = arr[i];
                r++;
            }
            if(r > k) {
                break;
            }
        }
        if(r > k) {
            M++;
        }
        else if(r == k) {
            printf("%d\n", M);
            return 0;
        }
    }

    return 0;
}