#include <stdio.h>

int arr[100001], len = 0;

void swap(int* a, int* b) {
    int c = *a;
    *a = *b;
    *b = c;
}

void heap_up(int val) {
    len++;
    arr[len] = val;

    for(int i = len; i > 1; i /= 2) {
        if(arr[i] < arr[i/2]) {
            swap(&arr[i], &arr[i/2]);
        }
        else {
            break;
        }
    }
}

void heap_down() {
    printf("%d ", arr[1]);
    arr[1] = arr[len];
    arr[len] = 0;
    len--;

    int min, left, right;
    for(int i = 1; i <= len; ) {
        min = i;
        left = i * 2;
        right = i * 2 + 1;

        if(left <= len && arr[left] < arr[i]) {
            min = left;
            swap(&arr[i], &arr[left]);
            i = left;
        }
        else if(right <= len && arr[right] < arr[i]) {
            min = right;
            swap(&arr[i], &arr[right]);
            i = right;
        }

        if(i == min) {
            break;
        }
    }
}

int main() {

    int i, j, k, n, c;

    scanf("%d", &n);

    for(i = 0; i < n; i++) {
        scanf("%d", &c);
        heap_up(c);
    }
    for(i = 0; i < n; i++) {
        heap_down();
    }

    return 0;
}