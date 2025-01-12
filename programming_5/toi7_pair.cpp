#include <stdio.h>
#include <stdlib.h>

int arr[100001], tmp[100001];

void merge(int* arr, int start, int end) {
    int i, j, k, mid = (start + end) / 2;
    if(mid <= start) return;
    merge(arr, start, mid);
    merge(arr, mid, end);

    for(i = start, j = mid, k = start; i < mid && j < end; k++) {
        if(arr[i] > arr[j]) {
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

struct point {
    int a;
    int b;
};
struct point pair[100001], point_tmp[100001];

void merge2(int start, int end) {
    int i, j, k, mid = (start + end) / 2;
    if(mid <= start) return;
    merge2(start, mid);
    merge2(mid, end);

    for(i = start, j = mid, k = start; i < mid && j < end; k++) {
        if(pair[i].a > pair[j].a) {
            point_tmp[k] = pair[i];
            i++;
        }
        else {
            point_tmp[k] = pair[j];
            j++;
        }
    }
    while(i < mid) {
        point_tmp[k] = pair[i];
        i++;
        k++;
    }
    while(j < end) {
        point_tmp[k] = pair[j];
        j++;
        k++;
    }

    for(i = start; i < end; i++) {
        pair[i] = point_tmp[i];
    }
}

struct link {
    int val;
    int count = 0;
    struct link* left = NULL;
    struct link* right = NULL;
};

struct link *first;

struct link* create_link(int val) {
    struct link* tmp;
    tmp = (struct link*)malloc(sizeof(struct link));
    if(tmp == NULL) {
        printf("malloc error\n");
        return NULL;
    }
    tmp->val = val;
    return tmp;
}

int main() {

    int i, j, k, n;

    scanf("%d", &n);

    for(i = 0; i < n; i++) {
        scanf("%d %d", &pair[i].a, &pair[i].b);
        arr[i] = pair[i].b;
    }

    merge(arr, 0, n);
    merge2(0, n);

    

    return 0;
}