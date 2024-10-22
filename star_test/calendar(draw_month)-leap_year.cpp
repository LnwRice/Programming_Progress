#include <stdio.h>

int month[13] = {0, 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};

int main() {

    int i, j, k, l, f, n, y, m, c, target_month, leap_day = 0, first_year = 1970, first_month = 1, first_monday = 5;

    scanf("%d %d", &y, &m);

    if(y % 4 == 0) {
        if(y % 100 != 0 || y % 400 == 0) {
            leap_day = 1;
        }
    }
    
    f = first_monday;
    for(i = 1970; i < y; i++) {
        l = 0;
        if(i % 4 == 0) {
            if(i % 100 != 0 || i % 400 == 0) {
                l = 1;
            }
        }
        if(l == 0) {
            f = (f + 365) % 7;
        }
        else {
            f = (f + 366) % 7;
        }
    }

    printf("Su Mo Tu We Th Fr Sa\n");

    if(leap_day == 1) {
        month[2]++;
    }
    for(i = 1; i < m; i++) {
        f = (f + month[i]) % 7;
    }

    for(i = 1; i < f + month[m]; i++) {
        if(i < f) {
            printf("   ");
        }
        else {
            printf("%2d ", i-f+1);
        }
        if(i % 7 == 0) {
            printf("\n");
        }
    }

    return 0;
}

/**
if(m == 2) {
    target_month = 28;
    if(leap_day == 1) {
        target_month++;
    }
}
else if(m == 4 || m == 6 || m == 9 || m == 11) {
    target_month = 30;
}
else {
    target_month = 31;
}
/**/