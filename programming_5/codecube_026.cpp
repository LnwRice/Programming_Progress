#include <stdio.h>

int in[1000010], out[1000010], tmp[1000010];


void merge(int* arr, int start, int end) {
    int i, j, k, mid = (start + end)/2;
    if(mid <= start) {
        return;
    }
    merge(arr, start, mid);
    merge(arr, mid, end);

    for(i = start, j = mid, k = start; i < mid && j < end; k++) {
        if(arr[i] < arr[j]) {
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

    int i, j, k, n, c = 0, M = 0, Mo = 0;
    scanf("%d", &n);
    for(i = 0; i < n; i++) {
        scanf("%d %d", &in[i], &out[i]);
        if(Mo < out[i]) {
            Mo = out[i];
        }
    }

    merge(in, 0, n);
    merge(out, 0, n);
    /**
    for(i = 0; i < n; i++) {
        printf("%d %d\n", in[i], out[i]);
    }

    for(i = 0; i <= Mo; i++) {
        printf("%2d ", i);
    }
    printf("\n");
    /**/
    for(i = 0, j = 0, k = 0; i <= Mo && (j <= n || k < n); ) {
        if(i == in[j]) {
            c++;
            j++;
        }
        if(i == out[k]) {
            c--;
            k++;
        }
        if(i != in[j] && i != out[k]) {
            //printf("%2d ", c);
            i++;
        }
        if(M < c) {
            M = c;
        }
    }

    printf("%d", M);

    return 0;
}