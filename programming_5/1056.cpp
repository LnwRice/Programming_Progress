#include <stdio.h>

int arr[2001], tmp[2001];

void merge(int start, int end) {
    int i, j, k;
    int mid = (start + end) / 2;
    if(mid <= start) {
        return;
    }
    merge(start, mid);
    merge(mid, end);

    for(i = start, j = mid, k = start; i < mid && j < end; k++) {
        if(arr[i] > arr[j]) {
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
        i++;
        k++;
    }
    while(j < end) {
        tmp[k] = arr[j];
        j++;
        k++;
    }
    for(i = start; i < end; i++) {
        arr[i] = tmp[i];
    }
}

int main() {

    int i, j, k, n, m, sum = 0;

    scanf("%d %d", &n, &m);

    for(i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    merge(0, n);
    /**
    for(i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    /**/
    for(i = 0; i < n; i += m) {
        //printf("%d\n", arr[i]);
        sum += arr[i];
    }
    printf("%d", sum);


    return 0;
}