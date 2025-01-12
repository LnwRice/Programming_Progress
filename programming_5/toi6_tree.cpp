#include <stdio.h>

struct TREE {
    int x;
    int y;
};
struct TREE tree[100001], tree2[100001], tmp[100001];

void merge(struct TREE* tree, int start, int end) {
    int i, j, k, mid = (start + end) / 2;
    if(mid <= start) {
        return;
    }
    merge(tree, start, mid);
    merge(tree, mid, end);

    for(i = start, j = mid, k = start; i < mid && j < end; k++) {
        if(tree[i].x < tree[j].x) {
            tmp[k] = tree[i];
            i++;
        }
        else if(tree[i].x > tree[j].x) {
            tmp[k] = tree[j];
            j++;
        }
        else if(tree[i].x == tree[j].x) {
            if(tree[i].y < tree[j].y) {
                tmp[k] = tree[i];
                i++;
            }
            else {
                tmp[k] = tree[j];
                j++;
            }
        }
    }
    while(i < mid) {
        tmp[k] = tree[i];
        i++;
        k++;
    }
    while(j < end) {
        tmp[k] = tree[j];
        j++;
        k++;
    }
    
    for(i = start; i < end; i++) {
        tree[i] = tmp[i];
    }
}

int main() {

    int i, j, k, n, d, c;

    for(i = 0; i < 5; i++) {
        scanf("%d", &n);
        n--;
        for(j = 0; j < n; j++) {
            scanf("%d %d", &tree[j].x, &tree[j].y);
            if(tree[j].x > tree[j].y) {
                d = tree[j].x;
                tree[j].x = tree[j].y;
                tree[j].y = d;
            }
        }
        merge(tree, 0, n);
        for(j = 0; j < n; j++) {
            scanf("%d %d", &tree2[j].x, &tree2[j].y);
            if(tree2[j].x > tree2[j].y) {
                d = tree2[j].x;
                tree2[j].x = tree2[j].y;
                tree2[j].y = d;
            }
        }
        merge(tree2, 0, n);

        c = 1;
        for(j = 0; j < n; j++) {
            if(tree[j].x != tree2[j].x || tree[j].y != tree2[j].y) {
                printf("N");
                c = 0;
                break;
            }
        }

        if(c) {
            printf("Y");
        }
    }

    return 0;
}