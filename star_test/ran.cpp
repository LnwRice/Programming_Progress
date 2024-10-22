#include <stdio.h>
#include <time.h>
#include <stdlib.h>

int arr[2000];

void merge(int start, int end) {
    int mid = (start + end) / 2;
    if(mid <= start) {
        return;
    }
    merge(start, mid);
    merge(mid, end);
    int tmp[1000], i, j, k;
    /**
    for(i = start, k = 0; i < end; i++, k++) {
        printf("%d ", arr[i]);
    }
    printf("\n"); 
    /**/
    for(i = start, j = mid, k = 0; i < mid && j < end; ) {
        if(arr[i] >= arr[j]) {
            tmp[k] = arr[i];
            k++;
            i++;
        }
        else {
            tmp[k] = arr[j];
            k++;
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

    for(i = start, k = 0; i < end; i++, k++) {
        arr[i] = tmp[k];
        //printf("%d ", arr[i]);
    }
    //printf("\n\n");
}

int main() {
    srand(time(NULL));
    int i, j, k, n, m, c, mid;

    scanf("%d", &n);
    mid = (n + 1) / 2;

    for(i = 0; i < n; i++) {
        arr[i] = rand() % 100;
        printf("%d ", arr[i]);
    }
    printf("\n");

    merge(0, mid);
    merge(mid, n);

    for(i = 0; i < mid; i++) {
        printf("%d ", arr[i]);
    }
    printf("| ");

    for(i = n - 1; i >= mid; i--) {
        printf("%d ", arr[i]);
    }

    return 0;
}