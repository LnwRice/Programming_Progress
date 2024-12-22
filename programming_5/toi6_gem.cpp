#include <stdio.h>
#include <stdlib.h>

int arr[3][100001], tmp[100001], forb[11][11], n, m, x[11], done = 0;

void run(int index) {
    int i, j, k, c = 1;
    if(done) {
        return;
    }
    /*/*
    printf("index = %d, ", index);
    for(i = 0; i < 10; i++) {
        if(x[i] > 0) printf("%d ", i);
    }
    printf("\n");

    for(i = 0; i < index; i++) {
        printf("%d ", tmp[i]);
    }
    printf("\n");
    /**/

    if(index == n) {
        //printf("Y");
        done = 1;
        /*/*
        for(i = 0; i < n; i++) {
            printf("%d ", tmp[i]);
        }
        printf("\n");
        /**/
    }
    for(i = 0; i < 2; i++) {
        for(j = 0; j < 10; j++) {
            if(forb[arr[i][index]][j]) {
                x[j]++;
            }
        }
        if(x[arr[i][index]] == 0) {
            tmp[index] = arr[i][index];
            run(index + 1);
        }

        for(j = 0; j < 10; j++) {
            if(forb[arr[i][index]][j]) {
                x[j]--;
            }
        }
    }

    return;
}

int main() {

    int i, j, k, c, d;

    for(j = 0; j < 5; j++) {
        done = 0;
        scanf("%d %d", &n, &m);
        for(i = 0; i < n; i++) {
            scanf("%d", &arr[0][i]);
            scanf("%d", &arr[1][i]);
        }
        for(i = 0; i < m / 2; i++) {
            scanf("%d %d", &c, &d);
            forb[c][d] = 1;
            forb[d][c] = 1;
        }
        run(0);
        if(done) {
            printf("Y");
        }
        else {
            printf("N");
        }

        for(i = 0; i < n; i++) {
            arr[0][i] = 0;
            arr[1][i] = 0;
            tmp[i] = 0;
        }
        for(i = 0; i < 10; i++) {
            for(k = 0; k < 10; k++) {
                forb[i][k] = 0;
            }
        }
        for(i = 0; i < 10; i++) {
            x[i] = 0;
        }
        //printf("%d", j);
    }

    return 0;
}