#include <stdio.h>

char arr[1000];
int table[1000], roll[10000], n, m, hp, pos;

int main() {

    int index;

    n = 1;
    index = 0;
    while(1) {
        arr[index] = getchar();
        //printf("%d ", arr[index]);
        if(arr[index] == ' ' || arr[index] == '\n') {
            sscanf(arr, "%d", &table[n++]);
            if(arr[index] == '\n') {
                break;
            }
            index = 0;
            continue;
        }
        index++;
    }

    //printf("%d\n", n);

    hp = 100;
    pos = 0;
    m = 0;
    while(1) {
        scanf("%d", &roll[m]);
        if(m >= 6) {
            printf("error\n");

            return 0;
        }
        if(roll[m] == 0) {
            break;
        }

        pos += roll[m];
        //printf("pos = %d\n", pos);
        if(pos >= n) {
            printf("win\n");

            return 0;
        }
        hp += table[pos];
        //printf("hp = %d\n", hp);
        if(hp > 100) {
            hp = 100;
        }
        if(hp <= 0) {
            printf("lose\n");

            return 0;
        }

        m++;
    }

    printf("unknown\n");

    return 0;
}