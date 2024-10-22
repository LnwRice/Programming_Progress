#include <stdio.h>

int tmp[10001], check[10001];
int arr[] = {6, 9, 20};

int main() {

    int i, j, k, n, m, len = 1;
    scanf("%d", &n);
    if(n < 6) {
        printf("no");
        return 0;
    }
    for(i = 0; ; i++) {
        for(j = 0; j < 3; j++) {
            if(check[tmp[i] + arr[j]] == 1) {
                continue;
            }
            tmp[len++] = tmp[i] + arr[j];
            check[tmp[i] + arr[j]] = 1;
        }
        if(tmp[len-1] > 400) {
            break;
        }
    }
    //printf("%d\n", len);
    for(i = 1; i <= n; i++) {
        if(check[i] > 0) {
            printf("%d\n", i);
        }
    }

    return 0;
}