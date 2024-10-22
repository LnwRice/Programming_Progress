#include <stdio.h>

int arr[3][3000], tmp[3000], tmp2[3000];

void merge(int index, int start, int end) {
    int i, j, k;
    int mid = (start + end) / 2;
    if(mid <= start) {
        return;
    }
    merge(index, start, mid);
    merge(index, mid, end);

    for(i = start, j = mid, k = start; i < mid && j < end; k++) {
        if(arr[index][i] <= arr[index][j]) {
            tmp[k] = arr[index][i];
            tmp2[k] = arr[(index+1)%2][i];
            i++;
        }
        else {
            tmp[k] = arr[index][j];
            tmp2[k] = arr[(index+1)%2][j];
            j++;
        }
    }

    while(i < mid) {
        tmp[k] = arr[index][i];
        tmp2[k] = arr[(index+1)%2][i];
        i++;
        k++;
    }
    while(j < end) {
        tmp[k] = arr[index][j];
        tmp2[k] = arr[(index+1)%2][j];
        j++;
        k++;
    }

    for(k = start; k < end; k++) {
        arr[index][k] = tmp[k];
        arr[(index+1)%2][k] = tmp2[k];
    }
}

int main() {

    int i, j, k, n, m, c;

    scanf("%d %d", &n, &k);

    for(i = 0; i < n; i++) {
        arr[0][i] = i;
        scanf("%d", &arr[1][i]);
    }

    merge(1, 0, n);
    /**
    for(i = 0; i < n; i++) {
        printf("%d ", arr[0][i]);
    }
    /**/

    merge(0, 0, n - k);

    for(i = 0; i < n - k; i++) {
        printf("%d ", arr[1][i]);
    }

    return 0;
}