#include <stdio.h>

int arr[100000], len = 1;

void swap(int* a, int* b) {
    int c = *a;
    *a = *b;
    *b = c;
}

void heap_up() {
    int i; arr[i] = 0;
    for(i = 1; arr[i*2+1] != 0 || arr[i*2] != 0; ) {
        if(arr[i*2+1] != 0 && arr[i*2] != 0) {
            if(arr[i*2+1] <= arr[i*2]) {
                arr[i] = arr[i*2+1];
                i = i * 2 + 1;
                arr[i] = 0;
            }
            else {
                arr[i] = arr[i*2];
                i = i * 2;
                arr[i] = 0;
            }
        }
        else {
            if(arr[i*2+1] == 0 && arr[i*2] != 0) {
                arr[i] = arr[i*2];
                i = i * 2;
                arr[i] = 0;
            }
            else {
                arr[i] = arr[i*2+1];
                i = i * 2 + 1;
                arr[i] = 0;
            }
        }
    }
}

void heap_down(int val) {
    int i;
    arr[len] = val;
    i = len;
    len++;
    while(arr[i] < arr[i/2]) {
        swap(&arr[i], &arr[i/2]);
        i /= 2;
    }
}

int main() {

    int i, j, k, n, m, c;
    scanf("%d", &n);

    for(i = 1; i <= n; i++) {
        scanf("%d", &c);
        heap_down(c);
    }

    for(i = 1; i <= n; i++) {
        printf("%d\n", arr[1]);
        arr[1] = 0;
        heap_up();
    }

    return 0;
}