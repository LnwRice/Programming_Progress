#include <stdio.h>

#define queen 0
#define worker 1
#define soldier 2
#define sum 3

int tmp[4][100];

int main() {
    
    int i, j, k, n;

    tmp[queen][0] = 1;
    tmp[worker][0] = 1;
    tmp[sum][0] = 2;
    for(i = 1; i <= 24; i++) {
        tmp[queen][i] = tmp[queen][i - 1];
        tmp[soldier][i] = tmp[worker][i - 1];
        tmp[worker][i] = tmp[worker][i - 1] + tmp[queen][i - 1] + tmp[soldier][i - 1];
        for(j = 0; j < 3; j++) {
            tmp[3][i] += tmp[j][i];
        }
    }

    while(1) {
        scanf("%d", &n);
        if(n == -1) {
            break;
        }
        printf("%d %d\n", tmp[worker][n], tmp[sum][n]);
    }

    return 0;
}