#include <stdio.h>

struct REQ {
    int s;
    int f;
    int index;
};
struct REQ req[500001], tmp[500001];

int status[500001], queue[500001], heap_size = 0, k, c;

void merge(int start, int end) {
    int i, j, k, mid = (start + end) / 2;
    if(mid <= start) {
        return;
    }
    merge(start, mid);
    merge(mid, end);

    for(i = start, j = mid, k = start; i < mid && j < end; k++) {
        if(req[i].s < req[j].s) {
            tmp[k] = req[i];
            i++;
        }
        else {
            tmp[k] = req[j];
            j++;
        }
    }
    while(i < mid) {
        tmp[k] = req[i];
        i++;
        k++;
    }
    while(j < end) {
        tmp[k] = req[j];
        j++;
        k++;
    }
    for(i = start; i < end; i++) {
        req[i] = tmp[i];
    }
}

void swap(int* a, int* b) {
    int c = *a;
    *a = *b;
    *b = c;
}

void heap_down() {
    if(heap_size == 0) {
        return;
    }

    queue[1] = queue[heap_size];
    queue[heap_size] = 0;

    int i = 1, left, right, min;
    while(i <= heap_size) {    
        left = i * 2;
        right = i * 2 + 1;
        min = i;
        if(queue[min] > queue[left]) {
            min = left;
        }
        if(queue[min] > queue[right]) {
            min = right;
        }

        if(min == i) break;
        if(min == left) {
            swap(&queue[i], &queue[left]);
            i = left;
        }
        else if(min == right) {
            swap(&queue[i], &queue[right]);
            i = right;
        }
    }
    heap_size--;
}

void heap_up(int index) {
    while(heap_size > 0 && req[index].s > queue[1]) {
        heap_down();
    }
    if(heap_size >= k) {
        return;
    }

    //printf("%d\n", req[index].index);

    heap_size++;
    status[req[index].index] = 1;
    queue[heap_size] = req[index].f;
    int i = heap_size;

    while(i > 0 && queue[i] < queue[i/2]) {
        swap(&queue[i], &queue[i/2]);
        i /= 2;
    }
}

int main() {

    int i, j, n, m, a;

    scanf("%d %d %d", &n, &k, &m);

    for(i = 0; i < n; i++) {
        scanf("%d %d", &req[i].s, &req[i].f);
        req[i].index = i + 1;
    }
    merge(0, n);

    for(i = 0; i < n; i++) {
        heap_up(i);
    }

    for(i = 0; i < m; i++) {
        scanf("%d", &a);
        if(status[a]) {
            printf("Y ");
        }
        else {
            printf("N ");
        }
    }

    return 0;
}

/*/*

6 3 4
3 7 2 4 1 3 7 8 8 10 9 15
3 5 4 1

/**/