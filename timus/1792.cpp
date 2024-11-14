#include <stdio.h>

int arr[10], check[10];

int is_correct() {
    int i, tmp[4];
    tmp[0] = arr[1] + arr[2] + arr[3];
    tmp[1] = arr[0] + arr[2] + arr[3];
    tmp[2] = arr[0] + arr[1] + arr[3];

    for(i = 0; i < 3; i++) {
        tmp[i] %= 2;
        if(tmp[i] != check[i]) {
            return 0;
        }
    }

    return 1;
}

int main() {

    int i, j, k, n, m;

    for(i = 0; i < 4; i++) {
        scanf("%d", &arr[i]);
    }
    for(i = 0; i < 3; i++) {
        scanf("%d", &check[i]);
    }

    for(i = 0; i < 4; i++) {
        arr[i]++;
        arr[i] %= 2;
        if(!is_correct()) {
            arr[i]++;
            arr[i] %= 2;
        }
        else {
            for(i = 0; i < 4; i++) {
                printf("%d ", arr[i]);
            }
            for(i = 0; i < 3; i++) {
                printf("%d ", check[i]);
            }
            return 0;
        }
    }

    int tmp[4];
    tmp[0] = arr[1] + arr[2] + arr[3];
    tmp[1] = arr[0] + arr[2] + arr[3];
    tmp[2] = arr[0] + arr[1] + arr[3];
    for(i = 0; i < 3; i++) {
        tmp[i] %= 2;
        if(tmp[i] != check[i]) {
            check[i] = tmp[i];
        }
    }
    for(i = 0; i < 4; i++) {
        printf("%d ", arr[i]);
    }
    for(i = 0; i < 3; i++) {
        printf("%d ", check[i]);
    }

    return 0;
}