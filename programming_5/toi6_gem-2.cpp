#include <stdio.h>
#include <stdlib.h>

int arr[3][100001], tmp[100001], forb[100001], n, m, x[100001], done = 0;

void run(int index) {
    int i, j, k, c = 1;
    if(done) {
        return;
    }

    if(index == n) {
        done = 1;
        return;
    }
    for(i = 0; i < 2; i++) {
        if(x[arr[i][index]] != 0) {
            continue;
        }
        
        if(forb[arr[i][index]] != 0) {
            x[forb[arr[i][index]]]++;
        }
        
        tmp[index] = arr[i][index];
        run(index + 1);
        tmp[index] = 0;

        if(forb[arr[i][index]] != 0) {
            x[forb[arr[i][index]]]--;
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
            forb[c] = d;
            forb[d] = c;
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
        for(i = 0; i < 100001; i++) {
            forb[i] = 0;
            x[i] = 0;
        }
        //printf("%d", j);
    }

    return 0;
}