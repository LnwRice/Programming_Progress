#include <stdio.h>

int tmp[10001], check[10001];
int arr[] = {6, 9, 20}, count;

int main() {

    int i, j, k, n, m, len = 1;
    scanf("%d", &n);
    if(n < 6) {
        printf("no");
        return 0;
    }
    check[0] = 1;
    for(i = 1; i <= n; i++) {
        for(j = 0; j < 3; j++) {
            if(i < arr[j]) {
                continue;
            }
            if(check[i - arr[j]] == 1) {
                check[i] = 1;
            }
        }
    }
    //printf("%d\n", len);
    for(i = 1; i <= n; i++) {
        if(check[i] == 1) {
            printf("%d\n", i);
        }
    }

    return 0;
}