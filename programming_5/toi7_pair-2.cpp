#include <stdio.h>
#include <stdlib.h>

#define MAX 100012

int pair[MAX], tmp[MAX], count[MAX], ans = 0, n;

int find_min(int a, int b) {
    if(a < b) return a;
    return b;
}
int find_max(int a, int b) {
    if(a > b) return a;
    return b;
}

void show() {
    for(int i = 1; i <= n; i++) {
        printf("%d ", pair[i]);
    }
    printf("\n");
}

void swap(int* a, int* b) {
    int c = *a;
    *a = *b;
    *b = c;
}

void merge(int start, int end) {
    int i, j, k, l, c, mid = (start + end) / 2;
    if(mid <= start) {
        return;
    }
    merge(start, mid);
    merge(mid, end);

    for(i = start, j = mid, k = start; i < mid && j < end; k++) {
        if(pair[i] <= pair[j]) {
            tmp[k] = pair[i];
            i++;
        }
        else {
            tmp[k] = pair[j];
            printf("%d %d %d\n", k, j, ans);
            /*/*/
            ans += (j - k) * pair[j];
            for(l = k; l < j; l++) {
                ans += pair[l];
            }
            //swap(&pair[j], &pair[k]);
            /**/
            j++;
        }
    }
    while(i < mid) {
        tmp[k] = pair[i];
        i++;
        k++;
    }
    while(j < end) {
        tmp[k] = pair[j];
        j++;
        k++;
    }

    for(i = start; i < end; i++) {
        pair[i] = tmp[i];
    }

    printf("%d\n", ans);
    show();
}

int main() {

    int i, j, k, m, a, b;

    scanf("%d", &n);
    for(i = 0; i < n; i++) {
        scanf("%d %d", &a, &b);
        pair[b] = a;
    }

    //printf("%d\n", ans);
    merge(1, n+1);
    printf("%d", ans);

    return 0;
}