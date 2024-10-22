#include <stdio.h>

#define INF 999999999

int arr[5][12000];
int tmp[12000], check[12000];

int main() {

    int i, j, k, m, n, c, M = 0;
    int min, min_index, next, next_dis;

    scanf("%d", &n);

    m = n - 1;
    for(i = 0; i < m; i++) {
        scanf("%d %d %d", &arr[0][i], &arr[1][i], &arr[2][i]);
        if(arr[0][i] > arr[1][i]) {
            c = arr[0][i];
            arr[0][i] = arr[1][i];
            arr[1][i] = c;
        }
    }

    for(i = 1; i <= n; i++) {
        tmp[i] = -1;
    }

    tmp[1] = 0;
    while(1) {
        min = INF;
        for(i = 1; i <= n; i++) {
            if(check[i]) {
                continue;
            }
            if(tmp[i] == -1) {
                continue;
            }
            if(tmp[i] < min) {
                min = tmp[i];
                min_index = i;
            }
        }
        if(min == INF) {
            break;
        }
        check[min_index] = 1;
        for(j = 0; j < m; j++) {
            //printf("%d\n", arr[0][j]);
            if(arr[0][j] == min_index) {
                next = arr[1][j];
            } else if(arr[1][j] == min_index) {
                next = arr[0][j];
            } else {
                continue;
            }
            next_dis = min + arr[2][j];
            if(tmp[next] == -1 || tmp[next] > next_dis) {
                tmp[next] = next_dis;
            }
            /*
            for(k = 0; k <= n; k++) {
                printf("%d ", tmp[k]);
            }
            printf("\n");
            */
        }
    }

    for(i = 0; i <= n; i++) {
        //printf("%d ", tmp[i]);
        if(M < tmp[i]) {
            M = tmp[i];
        }
    }
    //printf("\n");

    printf("%d\n", M);

    return 0;
}