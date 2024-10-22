#include <stdio.h>

int classroom[10001], tmp[11];
char cmd[3];

struct link {
    int id;
    struct link* right;
};

struct link *first, *last;


int main() {

    int i, j, k, n, m, c, d;

    scanf("%d %d", &n, &m);
    for(i = 0; i < m; i++) {
        scanf("%d %d", &c, &d);
        classroom[d] = c;
    }

    while(1) {
        scanf("%s", cmd);
        if(cmd[0] == 'X') {
            printf("0\n");
            break;
        }
        if(cmd[0] == 'D') {
            if(first == NULL) {
                printf("empty\n");
                continue;
            }
            printf("%d\n", first->id);
            tmp[classroom[first->id]]--;
            if(first->right == NULL) {
                first = NULL;
                last = NULL;
            }
            else {
                first = first->right;
            }
        }
        else if(cmd[0] == 'E') {
            scanf("%d", &d);
            tmp[classroom[d]]++;
            struct link p;
            p.right = NULL;
            p.id = d;
            if(tmp[classroom[d]] == 1) {
                if(last == NULL) {
                    last = &p;
                    if(first == NULL) {
                        first = &p;
                    }
                }
                else {
                    last->right = &p;
                }
            }
            else {
                c = 0;
                struct link *ptr, *prev;
                for(ptr = first; ptr != NULL; ptr = ptr->right) {
                    if(classroom[ptr->id] == classroom[d]) {
                        c = 1;
                    }
                    else if(c == 1) {
                        prev->right = &p;
                        p.right = ptr;
                        break;
                    }
                    if(ptr == last) {
                        last->right = &p;
                        last = &p;
                        break;
                    }
                    prev = ptr;
                }
            }
        }
        else {
            printf("Error");
        }
        for(struct link* ptr = first; ptr != NULL; ptr = ptr->right) {
            printf("%d ", ptr->id);
            if(ptr == last) {
                break;
            }
        }
        printf("\n");
    }

    return 0;
}