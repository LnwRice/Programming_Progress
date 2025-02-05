#include <stdio.h>

#define MAX 5000012

int map[MAX], heap[2500012], tmp[500012], len, tmp_len = 0;

void swap(int* a, int* b) {
    int c = *a;
    *a = *b;
    *b = c;
}

void heap_up(int index) {
    for(int i = index; i > 1; i /= 2) {
        if(heap[i] > heap[i/2]) {
            swap(&heap[i], &heap[i/2]);
        }
        else {
            break;
        }
    }
}

void heapify(int index) {
    int left, right, max;
    for(int i = index; i <= len; ) {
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
        swap(&heap[i], &heap[max]);
        i = max;
    }
}

void heap_down() {
    heap[1] = heap[len];
    heap[len] = 0;
    len--;
    heapify(1);
}

void push() {
    if(tmp_len == 0 || tmp[tmp_len - 1] != heap[1]) {
        tmp[tmp_len] = heap[1];
        tmp_len++;
    }
    heap_down();
}

int fast_read() {
    int x = 0, c = getchar();
    while(c < '0' || c > '9') {
        c = getchar();
    }
    while(c >= '0' && c <= '9') {
        //x = (x << 3) + (x << 1) + (c - '0'); 
        x = x * 10 + (c - '0');
        c = getchar();
    }
    return x;
}

int main() {

    int i, j, k, n, m;

    scanf("%d %d", &n, &m);

    for(i = 1; i <= n; i++) {
        //scanf("%d", &map[i]);
        map[i] = fast_read();
    }

    for(i = 1; i <= n; i++) {
        if(map[i] > map[i - 1] && map[i] > map[i + 1]) {
            len++;
            heap[len] = map[i];
        }
    }
    //return 0;
    int left, right, max;
    for(i = len / 2; i >= 1; i--) {
        heapify(i);
    }

    //return 0;
    while(tmp_len < m && len > 0) {
        push();
    }
    //printf("---------\n");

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