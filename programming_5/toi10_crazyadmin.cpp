#include <stdio.h>

int u[201];

void swap(int* a, int* b) {
    int c = *a;
    *a = *b;
    *b = c;
}

int main() {

    int i, j, k, m, o;

    scanf("%d %d", &m, &o);

    for(i = 0; i < o; i++) {
        scanf("%d", &u[i]);
    }


    return 0;
}