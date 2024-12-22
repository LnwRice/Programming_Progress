#include <stdio.h>


struct dir {
    int x;
    int y;
};
struct dir p[1000001], tmp[1000001];

void merge(int start, int end) {
    int i, j, k, mid = (start + end) / 2;
    if(mid <= start) {
        return;
    }
    merge(start, mid);
    merge(mid, end);

    for(i = start, j = mid, k = start; i < mid && j < end; k++) {
        if(p[i].x > p[j].x) {
            tmp[k] = p[i];
            i++;
        }
        else if(p[i].x == p[j].x) {
            if(p[i].y < p[j].y) {
                tmp[k] = p[i];
                i++;
            }
            else {
                tmp[k] = p[j];
                j++;
            }
        } 
        else {
            tmp[k] = p[j];
            j++;
        }
    }
    while(i < mid) {
        tmp[k] = p[i];
        i++;
        k++;
    }
    while(j < end) {
        tmp[k] = p[j];
        j++;
        k++;
    }

    for(i = start; i < end; i++) {
        p[i] = tmp[i];
    }
}

int main() {

    int i, j, k, n, M = 0;

    scanf("%d", &n);
    for(i = 0; i < n; i++) {
        scanf("%d %d", &p[i].x, &p[i].y);
    }

    merge(0, n);

    for(i = 0; i < n; i++) {
        if(M < p[i].y) M = p[i].y;

        if(p[i].y >= M) {
            printf("%d %d\n", p[i].x, p[i].y);
        }
    }


    return 0;
}