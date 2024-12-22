#include <stdio.h>

int sol[100], wok[100];

int main() {

    int i, j, k, n;

    wok[0] = 1;
    for(i = 1; i < 25; i++) {
        wok[i] += sol[i-1] + wok[i-1] + 1;
        sol[i] = wok[i-1];
    }

    while(1) {
        scanf("%d", &n);
        if(n == -1) {
            break;
        }
        printf("%d %d\n", wok[n], wok[n] + sol[n] + 1);
    }

    return 0;
}