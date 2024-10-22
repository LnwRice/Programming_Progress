#include <stdio.h>

int tmp[101], n, sum = 0;
int arr[] = {6, 9, 20};

void run(int index) {
    int i;
    if(index == n) {
        return;
    }
    for(i = 0; i < 3; i++) {
        if(sum + arr[i] > 100) {
            continue;
        }
        sum += arr[i];
        tmp[sum]++;
        run(index + 1);
        sum -= arr[i];
    }
}

int main() {

    int i, j, k;
    scanf("%d", &n);
    if(n < 6) {
        printf("no");
        return 0;
    }

    run(0);
    for(i = 0; i <= n; i++) {
        if(tmp[i] > 0) {
            printf("%d\n", i);
        }
    }

    return 0;
}