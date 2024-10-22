#include <stdio.h>
#include <math.h>

int arr[101], tmp[101];

void merge(int start, int end) {
    int i, j, k, mid = (start + end) / 2;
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
    for(k = start; k < end; k++) {
        arr[k] = tmp[k];
    }
}

int main() {

    int i, j, k, n, m, c;
    double sum;
    scanf("%d", &n);
    for(i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    merge(0, n);
    sum = arr[0];
    for(i = 1; i < n; i++) {
        sum *= arr[i];
        sum = sqrt(sum);
        sum *= 2;
    }

    printf("%.2lf", sum);

    return 0;
}