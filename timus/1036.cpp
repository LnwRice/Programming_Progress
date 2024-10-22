#include <stdio.h>

int n, s, arr[101], tmp[101], count, sum;

void run(int index) {
    int i;
    if(index == n) {
        if(sum == s / 2) {
            /**
            for(i = 0; i < n; i++) {
                printf("%d ", tmp[i]);
            }
            printf("\n");
            /**/
            count++;
        }
        return;
    }
    for(i = 0; i < 10; i++) {
        if(sum + i > s / 2) {
            return;
        }
        sum += i;
        tmp[index] = i;
        run(index + 1);
        sum -= i;
        tmp[index] = 0;
    }
}

int main() {

    scanf("%d %d", &n, &s);
    run(0);
    printf("%lld", count*count);
    return 0;
}