#include <stdio.h>

#define MAX 1024

int heap[MAX], heap_size;
int n;

void print_heap() {
    for(int i = 1; i <= heap_size; i++) {
        if(i > 1) {
            printf(" ");
        }
        printf("%d", heap[i]);
    }
    printf("\n");
}

void swap(int *a, int *b) {
    int tmp = *a;
    *a = *b;
    *b = tmp;
}

void heap_add(int val) {
    heap[++heap_size] = val;

    for(int i = heap_size; i > 1 && heap[i] < heap[i / 2]; i /= 2) {
        swap(heap + i, heap + (i / 2));
    }
}

int heap_get() {
    int i, tmp, left_index, right_index, min_index;

    if(heap_size <= 0) {
        return 0;
    }

    tmp = heap[1];
    heap[1] = heap[heap_size--];
    i = 1;
    while(1) {
        min_index = i;
        left_index = i * 2;
        if(left_index <= heap_size && heap[min_index] > heap[left_index]) {
            min_index = left_index;
        }
        right_index = i * 2 + 1;
        if(right_index <= heap_size && heap[min_index] > heap[right_index]) {
            min_index = right_index;
        }
        if(min_index == i) {
            break;
        }
        swap(heap + i, heap + min_index);
        i = min_index;
    }

    return tmp;
}

int main() {
    int tmp;

    scanf("%d", &n);

    for(int i = 0; i < n; i++) {
        scanf("%d", &tmp);
        heap_add(tmp);
        //print_heap();
    }

    for(int i = 0; i < n; i++) {
        tmp = heap_get();
        //print_heap();
        if(i > 0) {
            printf(" ");
        }
        printf("%d", tmp);
    }
    printf("\n");

    return 0;
}