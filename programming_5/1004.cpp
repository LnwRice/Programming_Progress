#include <stdio.h>

int clas[1200], student_id[1200], l[10001], r[10001], check_class[10001];
int queue[3][1200];

int main() {

    int i, j, k, n, m, c, count = 0, start = 0, end = 0, a, b, id;
    char command;

    scanf("%d %d", &m, &n);

    for(i = 1; i <= n; i++) {
        scanf("%d %d", clas[i], student_id[i]);
        check_class[student_id[i]] = clas[i];
    }

    command = 0;
    while(command != 'X') {
        scanf("%c", &command);
        if(command = 'E') {
            scanf("%d", &id);
            //if(check_class[id])
            r[end] = id;
            end = id;
        }
        if(command = 'D') {
            if(r[start] == 0) {
                printf("empty\n");
            }
            else {
                printf("%d\n", r[start]);
            }
        }

    }

    printf("0");

    return 0;
}