#include <stdio.h>

#define MAX 5000012

int map[MAX], heap[2500012], tmp[500012], len, tmp_len = 0;

void swap(int* a, int* b) {
    int c = *a;
    *a = *b;
    *b = c;
}

void heap_up(int val) {
    len++;
    heap[len] = val;
    for(int i = len; i > 1; i /= 2) {
        if(heap[i] > heap[i/2]) {
            swap(&heap[i], &heap[i/2]);
        }
        else {
            break;
        }
    }
}

void heap_down() {
    heap[1] = heap[len];
    heap[len] = 0;
    len--;
    int left, right, max;
    for(int i = 1; i <= len; ) {
        left = i * 2;
        right = i * 2 + 1;
        max = i;

        if(left <= len && heap[left] > heap[max]) {
            max = left;
        }
        if(right <= len && heap[right] > heap[max]) {
            max = right;
        }

        if(max == i) {
            break;
        }
        if(max == left) {
            swap(&heap[i], &heap[left]);
            i = left;
        }
        else if(max == right) {
            swap(&heap[i], &heap[right]);
            i = right;
        }
    }
}

void push() {
    if(tmp_len == 0 || tmp[tmp_len - 1] != heap[1]) {
        tmp[tmp_len] = heap[1];
        tmp_len++;
    }
    heap_down();
}

int main() {

    int i, j, k, n, m;

    scanf("%d %d", &n, &m);

    for(i = 1; i <= n; i++) {
        scanf("%d", &map[i]);
    }

    for(i = 1; i <= n; i++) {
        if(map[i] > map[i-1] && map[i] > map[i+1]) {
            heap_up(map[i]);
        }
    }
    
    //return 0;

    //printf("%d\n", len);
    while(tmp_len < m && len > 0) {
        push();
    }

    if(tmp_len == 0) {
        printf("-1\n");
        return 0;
    }

    if(tmp_len < m) {
        for(i = tmp_len - 1; i >= 0; i--) {
            printf("%d\n", tmp[i]);
        }
        return 0;    
    }

    for(i = 0; i < tmp_len; i++) {
        printf("%d\n", tmp[i]);
    }

    return 0;
}