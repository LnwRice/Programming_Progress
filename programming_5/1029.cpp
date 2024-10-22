#include <stdio.h>

int arr[200002], tmp[200002];
int question[100002];

void merge(int start, int end) {
    int i, j, k, mid = (start + end) / 2;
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
        i++;
        k++;
    }
    while(j < mid) {
        tmp[k] = arr[j];
        j++;
    }

    for(k = start; k < end; k++) {
        arr[k] = tmp[k];
    }

}

int main() {

    int i, j, k, n, m, q, c;

    scanf("%d %d %d", &n, &m, &q);

    for(i = 0; i < m; i += 2) {
        scanf("%d %d", &arr[i], &c);
        arr[i+1] = arr[i] + c;
    }



    return 0;
}