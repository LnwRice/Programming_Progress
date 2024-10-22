#include <stdio.h>

int prime[100000];
int tmp[100000];

void find_prime() {
    int i, j, k, len = 0, c;
    for(i = 2; i < 50000; i++) {
        c = 1;
        for(j = 0; prime[j] * prime[j] <= i && j < len; j++) {
            if(i % prime[j] == 0) {
                c = 0;
            }
        }
        if(c) {
            prime[len] = i;
            len++;
        }
    }
}


int main() {

    int i, j, k, n, len;

    scanf("%d", &n);
    find_prime();

    printf("1 ");
    for(i = 0, j = 0; prime[i] * prime[i] <= n; i++) {
        if(n % prime[i] == 0) {
            printf("%d ", prime[i]);
            if(n / prime[i] != prime[i]) {
                tmp[j] = n / prime[i];
            }
            j++;
        }
    }

    for(len = 0; tmp[len] != 0; len++);

    for(i = len - 1; i >= 0; i--) {
        printf("%d ", tmp[i]);
    }
    printf("%d ", n);

    return 0;
}