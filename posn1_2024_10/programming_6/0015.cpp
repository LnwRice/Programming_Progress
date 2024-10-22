#include <stdio.h>

int arr[10];

void swap(int* a, int* b) {
    int c;
    c = *a;
    *a = *b;
    *b = c;
}

int main() {

    int i, j, k, n, m, c;
    n = 3;
    for(i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    
    if(arr[2]-arr[1]-1 < arr[1]-arr[0]-1) {
        printf("%d", arr[1]-arr[0]-1);
        return 0;
    }

    printf("%d", arr[2]-arr[1]-1);
    return 0;
}