#include <stdio.h>
#include <stdlib.h>

struct link {
    int val;
    link *left, *right;
};

link *first, *last;

int n;

link *create_link(int val) {
    link *p;
    p = (link *)malloc(sizeof(link));
    p->val = val;
    p->left = NULL;
    p->right = NULL;
    return p;
}

int main() {
    int x;
    link *tmp, *p;

    scanf("%d", &n);

    for(int i = 0; i < n ; i++) {
        scanf("%d", &x);
        tmp = create_link(x);
        if(last == NULL) {
            last = tmp;
        }
        if(first != NULL) {
            tmp->right = first;
            first->left = tmp;
        }
        first = tmp;

        for(p = first; p != NULL; p = p->right) {
            if(p != first) {
                printf(" ");
            }
            printf("%d", p->val);
        }
        printf("\n");

        for(p = last; p != NULL; p = p->left) {
            if(p != last) {
                printf(" ");
            }
            printf("%d", p->val);
        }
        printf("\n");
    }

    return 0;
}
