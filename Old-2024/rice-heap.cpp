#include <stdio.h>
int arr[1000], len = 0;

void swap(int* a, int* b) {
    int c = *a;
    *a = *b;
    *b = c;
}

void shift_up(int index) {
    while(index > 0) {
        if(arr[index/2] < arr[index]) {
            swap(&arr[index/2], &arr[index]);
        }
        index /= 2;
    }
}

void heapify(int index) {
    int right_node = index*2+2, left_node = index*2+1;
    if(arr[index] > arr[right_node] && arr[index] > arr[left_node]) {
        return;
    }
    if(arr[right_node] > arr[left_node]) {
        swap(&arr[index], &arr[right_node]);
        heapify(right_node);
    }
    else if(arr[right_node] < arr[left_node]) {
        swap(&arr[index], &arr[left_node]);
        heapify(left_node);
    }
}

int main() {

    int i, j, k, m, n, c;

    scanf("%d", &n);

    for(i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
        len++;
        shift_up(i);
    }
    /**
    for(i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
    /**/
    for(i = 0; i < n; i++) {
        printf("%d ", arr[0]);
        arr[0] = arr[len-1];
        arr[len-1] = 0;
        len--;
        heapify(0);
    }

    return 0;
}