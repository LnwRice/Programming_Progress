#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int len = 0, n;
char a[] = "Isenbaev";

struct team{
    char name[4][21];
    int check = 0;
};
struct team t[101];

struct list{
    char name[21];
    int num = -1;
};
struct list arr[301];


void swap(struct list* a, struct list* b) {
    struct list c = *a;
    *a = *b;
    *b = c;
}

int in_list(char* name) {
    int i, j;
    for(i = 0; i < len; i++) {
        if(strcmp(name, arr[i].name) == 0) {
            return 1;
        }
    }
    return 0;
}

void find(char* name, int num) {
    int i, j, k;
    for(i = 0; i < n; i++) {
        if(t[i].check == -1) {
            continue;
        }
        for(j = 0; j < 3; j++) {
            if(strcmp(name, t[i].name[j]) == 0) {
                for(k = 0; k < 3; k++) {
                    if(j == k || in_list(t[i].name[k])) {
                        continue;
                    }
                    strcpy(arr[len].name, t[i].name[k]);
                    arr[len].num = num + 1;
                    len++;
                }
                t[i].check = -1;
                break;
            }
        }
    }
}

int main() {

    int i, j, k, l, c = 1;
    scanf("%d", &n);
    for(i = 0; i < n; i++) {
        scanf("%s %s %s", t[i].name[0], t[i].name[1], t[i].name[2]);
        if(c) {
            for(j = 0; j < 3; j++) {
                if(strcmp(t[i].name[j], a) == 0) {
                    strcpy(arr[len].name, "Isenbaev");
                    arr[len].num = 0;
                    len++;
                    c = 0;
                }
            }
        }
    }

    for(i = 0; i < n*3 && arr[i].name[0] != 0; i++) {
        find(arr[i].name, arr[i].num);
    }

    for(i = 0; i < n; i++) {
        for(j = 0; j < 3; j++) {
            if(!in_list(t[i].name[j])) {
                strcpy(arr[len].name, t[i].name[j]);
                len++;
            }
        }
    }

    /**/
    for(i = 0; i < len; i++) {
        for(j = i+1; j < len; j++) {
            for(k = 0; k < 20; k++) {
                if(arr[i].name[k] > arr[j].name[k]) {
                    swap(&arr[i], &arr[j]);
                    break;
                }
                else if(arr[i].name[k] < arr[j].name[k]) {
                    break;
                }
            }
        }
    }
    /**/
    //swap(&arr[0], &arr[6]);

    for(i = 0; i < len; i++) {
        if(arr[i].num == -1) {
            printf("%s undefined\n", arr[i].name);
            continue;
        }
        printf("%s %d\n", arr[i].name, arr[i].num);
    }
    
    return 0;
}