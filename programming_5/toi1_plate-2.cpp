#include <stdio.h>
#include <stdlib.h>

int classroom[20000];
char cmd[4];

struct link {
    int id;
    int room;
    struct link* next;
};

struct link *first = NULL, *last = NULL, *tmp, *p, *prev;

struct link* create_list(int id) {
    if(classroom[id] == -1) {
        return NULL;
    }
    struct link* tmp;
    tmp = (struct link *)malloc(sizeof(struct link));
    if(tmp == NULL) {
        return NULL;
    }
    tmp->id = id;
    tmp->room = classroom[id];
    classroom[id] = -1;
    tmp->next = NULL;
    return tmp;
}

int main() {

    int i, j, k, n, m, c, d;

    for (int i = 0; i < 10001; i++) {
        classroom[i] = -1;
    }

    scanf("%d %d", &n, &m);
    for(i = 0; i < m; i++) {
        scanf("%d %d", &c, &d);
        classroom[d] = c;
    }

    for(i = 0; ; i++) {
        scanf("%s", cmd);
        if(cmd[0] == 'X') {
            printf("0\n");
            return 0;
        }
        if(cmd[0] == 'E') {
            scanf("%d", &d);
            tmp = create_list(d);
            if(tmp == NULL) {
                continue;
            }
            if(first == NULL) {
                first = tmp;
                last = tmp;
            }
            else {
                c = 0;
                prev = NULL;
                for(p = first; p != NULL; p = p->next) {
                    if(p->room == tmp->room) {
                        c = 1;
                    }
                    else if(c) {
                        prev->next = tmp;
                        tmp->next = p;
                        break;
                    }
                    if(p == last) {
                        last->next = tmp;
                        last = tmp;
                        break;
                    }
                    prev = p;
                }
            }
        }
        else if(cmd[0] == 'D') {
            if(first == NULL) {
                printf("empty\n");
            }
            else {
                printf("%d\n", first->id);
                prev = first;
                if(first == last) {
                    first = NULL;
                    last = NULL;
                }
                else {
                    first = first->next;
                    free(prev);
                }
                
            }
        }
        /**
        for(p = first; p != NULL; p = p->next) {
            printf("%d", p->id);
            if(p != last) {
                printf(" -> ");
            }
            else {
                break;
            }
        }
        printf("\n%d %d\n", first->id, last->id);
        /**/
    }

    return 0;
}