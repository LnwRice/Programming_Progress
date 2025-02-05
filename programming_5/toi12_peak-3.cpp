#include <stdio.h>

#define MAX 5000012

int map[MAX], heap[2500012], tmp[500012], len, tmp_len = 0;

void swap(int* a, int* b) {
    int c = *a;
    *a = *b;
    *b = c;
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

int read() {
    int n = 0;
    char c = getchar();
    while(c < '0' || c > '9') {
        c = getchar();
    }
    while(c >= '0' && c <= '9') {
        n *= 10;
        n += c - '0';
        c = getchar();
    }
    return n;
}

int main() {

    int i, j, k, n, m;

    scanf("%d %d", &n, &m);

    for(i = 1; i <= n; i++) {
        //scanf("%d", &map[i]);
        map[i] = read();
    }

    for(i = 1; i <= n; i++) {
        if(map[i] > map[i-1] && map[i] > map[i+1]) {
            len++;
            heap[len] = map[i];
        }
    }
    
    for(i = len / 2; i >= 1; i--) {
        heapify(i);
    }
    /*/*
    for(i = 1; i <= len; i++) {
        printf("%d ", heap[i]);
    }
    printf("\n");
    /**/
    while(tmp_len < m && len > 0) {
        push();
    }
    //printf("%d\n", tmp_len);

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