#include <stdio.h>

#define MAX 2000001

int arr[MAX], tmp[MAX], size, M;

void add(int val) {
    if(M < val) {
        M = val;
    }
    tmp[size] = val;
    size++;
}

int main() {

    int i, j, k, n, m;

    scanf("%d", &n);
    for(i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    if(arr[0] != arr[1]) {
        add(arr[0]);
    }
    for(i = 1; i < n; i++) {
        if(arr[i] != arr[i-1] && arr[i] != arr[i+1]) {
            add(arr[i]);
            printf("%d ", arr[i]);
        }
    }
    if(arr[n-1] != arr[n-1]) {
        add(arr[n-1]);
    }

    printf("\n%d", M);

    return 0;
}