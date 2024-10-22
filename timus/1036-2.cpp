#include <stdio.h>

int n, s, sum; 
long long count;

void run(int index) {
    int i;
    if(index == n) {
        if(sum == 0) {
            count++;
        }
        return;
    }
    for(i = 0; i < 10; i++) {
        if(sum - i < 0) {
            return;
        }
        if(sum == 0) {
            count++;
            return;
        }
        sum -= i;
        run(index + 1);
        sum += i;
    }
}

int main() {
    int i, j, k;
    scanf("%d %d", &n, &s);
    sum = s/2;
    run(0);

    printf("%lld", count*count);

    return 0;
}