#include <stdio.h>

int n, s, arr[101], tmp[11], count, sum;

void run(int index) {
    int i;
    if(index == n) {
        if(sum == s / 2) {
            count++;
        }
        return;
    }
    for(i = 0; i < 10; i++) {
        if(sum + i > s / 2) {
            return;
        }
        sum += i;
        run(index + 1);
        sum -= i;
    }
}

int main() {

    scanf("%d %d", &n, &s);
    run(0);
    printf("%d", count*count);
    return 0;
}