#include <stdio.h>

long long* kthPalindrome(int* queries, int queriesSize, int intLength, int* returnSize) {
    long long arr[100000], c, p = 1;
    int i, j, k, tmp[100];

    for(i = 0; i < intLength / 2; i++) {
        p *= 10;
    }

    for(i = 0; i < queriesSize; i++) {
        c = p + queries[i] - 1;
        for(j = c, k = 0; j > 0; j /= 10, k++) {
            tmp[k] = j % 10;
        }
        for(j = (intLength / 2) - 1; j >= 0; j--) {
            c *= 10;
            c += tmp[j];
        }
        arr[i] = c;
        printf("%lld\n", arr[i]);
    }
    returnSize = (int *)malloc(queriesSize * (sizeof(int)));
    for(i = 0; i < queriesSize; i++) {
        returnSize[i] = 1;
    }
    return arr;
}

int queries[100000];

int main() {

    int i, j, k, n, intLength;
    int* returnSize;
    scanf("%d", &n);
    for(i = 0; i < n; i++) {
        scanf("%lld", &queries[i]);
    }
    scanf("%d", &intLength);
    kthPalindrome(queries, n, intLength, returnSize);


    return 0;
}
