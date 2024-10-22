#include <stdio.h>

int tmp[11], arr[10], n, count;

void run(int index) {
    int i;
    if(index == n) {
        int a = 0, b = 0;
        for(i = 0; i < n; i++) {
            if(i < n / 2) {
                a += arr[i];
            }
            else {
                b += arr[i];
            }
        }
        if(a == b) {
            count++;
        }
        return;
    }
    for(i = 0; i < 10; i++) {
        arr[index] = i;
        run(index + 1);
        arr[index] = 0;
    }
}

int main() {

    int i, j, k;
    scanf("%d", &n);

    run(0);

    printf("%d", count);

    return 0;
}