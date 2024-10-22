#include <stdio.h>

int main() {

    int i, j, k, m, first_day, c, d;
    scanf("%d %d", &m, &first_day);
    if(m == 2) {
        d = 28;
    }
    else if(m == 1 || m == 3 || m == 5 || m == 7 || m == 8 || m == 10 || m == 12) {
        d = 31;
    }
    else {
        d = 30;
    }
    c = 0;
    for(i = 1; i < first_day + d; i++) {
        if(i < first_day) {
            printf("   ");
        }
        else {
            printf("%2d ", i-first_day+1);
        }
        if(i % 7 == 0) {
            printf("\n");
        }
    }

}