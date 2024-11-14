long long* kthPalindrome(int* queries, int queriesSize, int intLength, int* returnSize) {
    long long *arr, c, p = 1;
    int i, j, k, tmp[100];

    arr = (long long *)malloc(queriesSize * sizeof(long long));

    for(i = 0; i < (int)((intLength - 1) / 2); i++) {
        p *= 10;
    }

    for(i = 0; i < queriesSize; i++) {
        if(p * 10 <= queries[i]) {
            arr[i] = -1;
            continue;
        }
        c = p + queries[i] - 1;
        for(j = c, k = 0; j > 0; j /= 10, k++) {
            tmp[k] = j % 10;
        }
        for(j = intLength % 2; j < (intLength / 2) + intLength % 2; j++) {
            c *= 10;
            c += tmp[j];
        }
        arr[i] = c;
        //printf("%lld\n", arr[i]);
        for(c = arr[i], k = 0; c > 0; c /= 10, k++);
        //printf("%d\n", k);
        if(k > intLength) {
            arr[i] = -1;
        }
    }
    *returnSize = queriesSize;
    return arr;
}