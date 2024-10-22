#include <stdio.h>
#include <stdlib.h>
#include <string.h>

char list[301][21];
int num[301];
int len;

struct team{
    char name[4][21];
};

struct team t[101];

int main() {

    int i, j, k, n;
    scanf("%d", &n);
    for(i = 0; i < n; i++) {
        scanf("%s %s %s", t[i].name[0], t[i].name[1], t[i].name[2]);
        for(j = 0; j < 3; j++) {
            c = 0;
            for(k = 0; k < len; k++) {
                if(strcmp(list[k], t[i].name[j]) == 0) {
                    c = 1;
                    break;
                }
            }
            if(c) {
                continue;
            }
            strcpy(list[len], t[i].name[j]);
            len++;
        }
    }

    return 0;
}