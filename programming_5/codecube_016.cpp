#include <stdio.h>

long long arr[3000], tmp[3000];

void merge(int start, int end) {
    int i, j, k;
    int mid = (start + end) / 2;
    if(mid <= start) {
        return;
    }
    merge(start, mid);
    merge(mid, end);

    for(i = start, j = mid, k = start; i < mid && j < end; k++) {
        if(arr[i] <= arr[j]) {
            tmp[k] = arr[i];
            i++;
        }
        else {
            tmp[k] = arr[j];
            j++;
        }
    }

    while(i < mid) {
        tmp[k] = arr[i];
        k++;
        i++;
    }
    while(j < end) {
        tmp[k] = arr[j];
        k++;
        j++;
    }

    for(k = start; k < end; k++) {
        arr[k] = tmp[k];
    }

}

int main() {

    int i, j, k, n, m;
    long long c = 0;

    scanf("%d", &n);

    for(i = 0; i < n*2; i++) {
        scanf("%lld", &arr[i]);
    }

    merge(0, n*2);
    /**
    for(i = 0; i < n*2; i++) {
        printf("%d ", arr[i]);
    }
    /**/

    for(i = 0, j = n*2-1; i < j; i++, j--) {
        if(i > j) {
            break;
        }
        //printf("%d %d\n", arr[i], arr[j]);
        c += arr[i] * arr[j];
    }

    printf("%lld\n", c);

    return 0;
}