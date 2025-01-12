#include <stdio.h>

#define MAX_INT 2000000000

int arr[100000], heap_size;

void swap(int* a, int* b) {
    int c = *a;
    *a = *b;
    *b = c;
}

void heap_up(int val) {
    heap_size++;
    arr[heap_size] = val;
    int i = heap_size;

    while(i > 1 && arr[i] < arr[i/2]) {
        swap(&arr[i], &arr[i/2]);
        i /= 2;
    }
}

void heap_down() {
    arr[1] = MAX_INT;
    swap(&arr[1], &arr[heap_size]);

    int i = 1, left, right, min;
    while(i <= heap_size) {
        left = i * 2;
        right = i * 2 + 1;
        min = i;

        if(left > heap_size || right > heap_size) {
            break;
        }

        if(arr[left] < arr[min]) {
            min = left;
        }
        if(arr[right] < arr[min]) {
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
    heap_size--;
}

int main() {

    int i, j, k, m, n, c;

    scanf("%d", &n);

    for(i = 0; i < n; i++) {
        scanf("%d", &c);
        heap_up(c);
    }

    for(i = 1; i <= n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    for(i = 0; i < n; i++) {
        printf("%d ", arr[1]);
        heap_down();
    }


    return 0;
}