#include <stdio.h>

char str[10], seat;

int main() {

    int i, j, k, n, num = 0;
    scanf("%s", str);

    num += str[0] - '0';
    seat = str[1];
    if(str[1] >= '0' && str[1] <= '9') {
        num *= 10;
        num += str[1] - '0';
        seat = str[2];
    }

    if(num <= 2) {
        if(seat == 'A' || seat == 'D') {
            printf("window");
        }
        else {
            printf("aisle");
        }
    }
    else if(num <= 20) {
        if(seat == 'A' || seat == 'F') {
            printf("window");
        }
        else {
            printf("aisle");
        }
    }
    else {
        if(seat == 'A' || seat == 'K') {
            printf("window");
        }
        else if(seat == 'C' || seat == 'D' || seat == 'G' || seat == 'H') {
            printf("aisle");
        }
        else {
            printf("neither");
        }
    }


    return 0;
}