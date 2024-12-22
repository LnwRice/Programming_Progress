#include <stdio.h>

int s[200], e[200], tmp[200], arr[5000], count[5000];

void merge(int* arr, int start, int end) {
    int i, j, k, mid = (start + end) / 2;
    if(mid <= start) {
        return;
    }
    merge(arr, start, mid);
    merge(arr, mid, end);

    for(i = start, j = mid, k = start; i < mid && j < end; k++) {
        if(arr[i] < arr[j]) {
            tmp[k] = arr[i];
            i++;
        }
        else {
            tmp[k] = arr[j];
            j++;
        }
    }
    while(i < mid) {
        tmp[k] = arr[i];
        i++;
        k++;
    }
    while(j < end) {
        tmp[k] = arr[j];
        j++;
        k++;
    }

    for(i = start; i < end; i++) {
        arr[i] = tmp[i];
    }
}

int find_min(int a, int b) {
    if(a <= b) {
        return a;
    }
    return b;
}

int main() {

    int i, j, k, n, w, h, c = 0, start = 0, end = 0, half = 0, full = 0, m, M = 0;

    scanf("%d %d %d", &w, &h, &n);

    for(i = 0; i < n; i++) {
        scanf("%d %d", &s[i], &e[i]);
        e[i] += s[i];
    }

    merge(s, 0, n);
    merge(e, 0, n);

    for(i = 0; i < n; i++) {
        count[s[i]]++;
        count[e[i]]--;
    }
    for(i = 0; i < w; i++) {
        c += count[i];
        arr[i] = c;
        if(c == 0) {
            full++;
        }
        if(c == 1) {
            half++;
        }
    }

    printf("%d %d", full * h, half * h);

    return 0;
}