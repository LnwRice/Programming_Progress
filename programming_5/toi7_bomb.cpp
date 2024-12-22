#include <stdio.h>

struct p {
    int x;
    int y;
};
struct p arr[1000001], tmp[1000001];

void merge(int start, int end) {
    int i, j, k, mid = (start + end) / 2;
    if(mid <= start) {
        return;
    }
    merge(start, mid);
    merge(mid, end);

    for(i = start, j = mid, k = start; i < mid && j < end; k++) {
        if(arr[i].x > arr[j].x) {
            tmp[k] = arr[i];
            i++;
        }
        else if(arr[i].x == arr[j].x && arr[i].y < arr[j].y) {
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

    int i, j, k, n, M = -1;

    scanf("%d", &n);
    for(i = 0; i < n; i++) {
        scanf("%d %d", &arr[i].x, &arr[i].y);
    }

    merge(0, n);

    for(i = 0; i < n; i++) {
        if(M <= arr[i].y) {
            M = arr[i].y;
            printf("%d %d\n", arr[i].x, arr[i].y);
        }
    }

    return 0;
}