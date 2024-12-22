#include <stdio.h>

char a[3][1000], b[3][1000], str[3];

int main() {

    int i, j, k, len_a, len_b, valA, valB, m, n;

    scanf("%d %d", &len_a, &len_b);
    getchar();
    for(i = 0; i < 3; i++) {
        scanf("%[^\n]", a[i]);
        getchar();
    }
    for(i = 0; i < 3; i++) {
        scanf("%[^\n]", b[i]);
        if(i < 2) {
            getchar();
        }
    }
    /*/*
    for(i = 0; i < 3; i++) {
        puts(a[i]);
    }
    for(i = 0; i < 3; i++) {
        puts(b[i]);
    }
    /**/
    for(i = 0, valA = 0; i < len_a; i++) {
        if(a[0][i*4 + 1] == ' ' || a[0][i*4 + 1] == 0) {
            if(a[1][i*4] == '|') {
                valA += 4;
            }
            else {
                valA += 1;
            }
        }
        else if(a[1][i*4 + 1] == ' ' || a[1][i*4 + 1] == 0) {
            if(a[1][i*4] == '|') {
                valA += 0;
            }
            else {
                valA += 7;
            }
        }
        else if(a[2][i*4 + 2] == ' ' || a[2][i*4 + 2] == 0) {
            valA += 2;
        }
        else if(a[2][i*4] == '|') {
            if(a[1][i*4 + 2] == '|') {
                valA += 8;
            }
            else {
                valA += 6;
            }
        }
        else if(a[1][i*4] == ' ' || a[1][i*4] == 0) {
            valA += 3;
        }
        else if(a[1][i*4 + 2] == '|') {
            valA += 9;
        }
        else {
            valA += 5;
        }

        if(i < len_a - 1) {
            valA *= 10;
        }
    }

    for(i = 0, valB = 0; i < len_b; i++) {
        if(b[0][i*4 + 1] == ' ' || b[0][i*4 + 1] == 0) {
            if(b[1][i*4] == '|') {
                valB += 4;
            }
            else {
                valB += 1;
            }
        }
        else if(b[1][i*4 + 1] == ' ' || b[1][i*4 + 1] == 0) {
            if(b[1][i*4] == '|') {
                valB += 0;
            }
            else {
                valB += 7;
            }
        }
        else if(b[2][i*4 + 2] == ' ' || b[2][i*4 + 2] == 0) {
            valB += 2;
        }
        else if(b[2][i*4] == '|') {
            if(b[1][i*4 + 2] == '|') {
                valB += 8;
            }
            else {
                valB += 6;
            }
        }
        else if(b[1][i*4] == ' ' || b[1][i*4] == 0) {
            valB += 3;
        }
        else if(b[1][i*4 + 2] == '|') {
            valB += 9;
        }
        else {
            valB += 5;
        }

        if(i < len_b - 1) {
            valB *= 10;
        }
    }

    //printf("%d %d\n", valA, valB);
    printf("%lld", valA + valB);

    return 0;
}