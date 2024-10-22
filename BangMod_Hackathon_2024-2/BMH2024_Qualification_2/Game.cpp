#include <stdio.h>

int table[1000], roll[10000];
char str[100];

int main() {

    int i, j, k, n, m, c, s, hp = 100, p;

    for(i = 0, j = 0; ; i++) {
        str[i] = getchar();
        if(str[i] == ' ') {
            sscanf(str, "%d", &table[j]);
            j++;
            i = -1;
        }
        else if(str[i] == '\n') {
            sscanf(str, "%d", &table[j]);
            j++;
            break;
        }
    }

    for(i = 0; ; i++) {
        scanf("%d", &roll[i]);
        if(roll[i] == 0) {
            break;
        }
        if(roll[i] < 0 || roll[i] > 6) {
            printf("error");
            return 0;
        }
    }

    if(i > 6) {
        printf("error");
        return 0;
    }
    /**
    for(i = 0; i < 10; i++) {
        printf("%d ", table[i]);
    }
    printf("\n");

    for(i = 0; roll[i] != 0; i++) {
        printf("%d ", roll[i]);
    }
    printf("\n");
    /**/

    if(roll[0] == 0) {
        printf("unknown\n");
        return 0;
    }

    for(i = 0, p = -1; ; i++) {
        p += roll[i];
        hp += table[p];
        if(hp > 100) {
            hp = 100;
        }
        //printf("%d %d %d\n", hp, p, i);
        if(table[p] == 0) {
            printf("win\n");
            break;
        }
        if(hp <= 0) {
            printf("lose\n");
            break;
        }
        if(roll[i+1] == 0) {
            printf("unknown\n");
            break;
        }
    }

    return 0;
}