#include <stdio.h>

#define MAX 100001

int arr[MAX], tmp[MAX], len;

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
    //printf("%d ", arr[1]);
    tmp[len] = arr[1];
    arr[1] = arr[len];
    arr[len] = 0;
    len--;

    int left, right, min;
    for(int i = 1; i < len; ) {
        left = i * 2;
        right = i * 2 + 1;
        min = i;

        if(left <= len && arr[left] < arr[min]) {
            min = left;
        }
        if(right <= len && arr[right] < arr[min]) {
            min = right;
        }

        if(min == i) {
            break;
        }

        swap(&arr[min], &arr[i]);
        if(min == left) {
            i = left;
        }
        else if(min == right) {
            i = right;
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

    printf("%d\n%d", tmp[n], tmp[1]);

    return 0;
}