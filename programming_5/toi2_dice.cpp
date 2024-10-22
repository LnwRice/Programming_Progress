#include <stdio.h>

int dice[10];
char cmd[10000];

void swap(int* a, int* b) {
    int c = *a;
    *a = *b;
    *b = c;
}

void set() {
    for(int i = 0; i < 6; i++) {
        dice[i] = i + 1;
    }
    swap(&dice[3], &dice[4]);
}

void F() {
    swap(&dice[0], &dice[1]);
    swap(&dice[0], &dice[5]);
    swap(&dice[0], &dice[3]);
}

void B() {
    swap(&dice[0], &dice[1]);
    swap(&dice[1], &dice[5]);
    swap(&dice[3], &dice[5]);
}

void L() {
    swap(&dice[0], &dice[2]);
    swap(&dice[0], &dice[5]);
    swap(&dice[0], &dice[4]);
}

void R() {
    swap(&dice[0], &dice[2]);
    swap(&dice[2], &dice[5]);
    swap(&dice[4], &dice[5]);
}

void C() {
    swap(&dice[1], &dice[2]);
    swap(&dice[1], &dice[3]);
    swap(&dice[1], &dice[4]);
}

void D() {
    swap(&dice[1], &dice[2]);
    swap(&dice[2], &dice[3]);
    swap(&dice[3], &dice[4]);
}

void call(char cmd) {
    if(cmd == 'F') {
        F();
    }
    if(cmd == 'B') {
        B();
    }
    if(cmd == 'L') {
        L();
    }
    if(cmd == 'R') {
        R();
    }
    if(cmd == 'C') {
        C();
    }
    if(cmd == 'D') {
        D();
    }
}

int main() {

    int i, j, k, n;

    scanf("%d", &n);

    for(i = 0; i < n; i++) {
        set();
        scanf("%s", cmd);
        for(j = 0; cmd[j] != 0; j++) {
            call(cmd[j]);
        }
        printf("%d ", dice[1]);
    }

    return 0;
}