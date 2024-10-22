#include <stdio.h>

int arr[100];

void swap(int* a, int* b) {
    int c;
    c = *a;
    *a = *b;
    *b = c;
}

int main() {

    int i, j, k, m, n, c;
    n = 4;

    for(i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    
    for(i = 0; i < n; i++) {
        for(j = i+1; j < n; j++) {
            if(arr[i] > arr[j]) {
                swap(&arr[i], &arr[j]);
            }
        }
    }

    printf("%d", arr[0] * arr[2]);

    return 0;
}