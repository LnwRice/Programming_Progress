#include <stdio.h>
#include <stdlib.h>

#define MAX 500024

int t[MAX], h[MAX], n, num[3], tmp[MAX];

void swap(int* a, int* b) {
    int c = *a;
    *a = *b;
    *b = c;
}

void heap_down(int* arr, int index, int len) {
    int left, right, min;
    for( ; index <= len / 2; ) {
        left = index*2;
        right = (index*2)+1;
        min = index;

        if(left <= len && arr[min] > arr[left]) {
            min = left;
        }
        if(right <= len && arr[min] > arr[right]) {
            min = right;
        }

        if(min == index) {
            break;
        }
        swap(&arr[index], &arr[min]);
        index = min;
    }
}

void heapify(int* arr) {
    for(int i = n/2; i >= 1; i--) {
        heap_down(arr, i, n);
    }
}

void pop_(int* arr, int len) {
    arr[1] = arr[len];
    arr[len] = 0;
    heap_down(arr, 1, len - 1);
}

void show_(int* arr, int len) {
    for(int i = 1; i <= len; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

int main() {

    int i, j, k;
    long long ans = 0;

    scanf("%d", &n);

    for(i = 1; i <= n; i++) {
        scanf("%d", &t[i]);
    }
    heapify(t);
    /*/*
    for(i = 1; i <= n; i++) {
        printf("%d ", t[i]);
    }
    /**/
    for(i = 1; i <= n; i++) {
        scanf("%d", &h[i]);
    }
    heapify(h);
    //show_(h, n);

    for(i = 1; i <= n; i++) {
        tmp[i] = h[1];
        pop_(h, (n-i)+1);
        //printf("%d\n", (n-i)+1);
        //show_(h, n);
    }
    //show_(tmp, n);
    
    for(i = n; i > 0; i--) {
        tmp[i] += t[1];
        pop_(t, i);
    }
    //show_(tmp, n);
    heapify(tmp);
    num[0] = tmp[1];
    pop_(tmp, n);
    for(i = 1; i <= n - 1; i++) {
        num[i%2] = tmp[1];
        pop_(tmp, n-i);
        ans += abs((long long)num[0] - num[1]);
    }
    /*/*
    for(i = 2; i <= n; i++) {
        ans += abs((long long)tmp[i] - tmp[i-1]);
    }
    /**/
    printf("%lld\n", ans);

    return 0;
}