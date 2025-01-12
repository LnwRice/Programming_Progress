#include <stdio.h>

int prime[500002], len = 1;

void find_prime(int n) {
    int i, j, k, c;
    for(i = 3; len <= n; i++) {
        c = 1;
        for(j = 0; prime[j]*prime[j] <= i && j < len; j++) {
            if(i % prime[j] == 0) {
                c = 0;
                break;
            }
        }
        if(c) {
            prime[len] = i;
            len++;
        }
    }
}


int main() {
    prime[0] = 2;

    int n;
    scanf("%d", &n);

    find_prime(n);

    printf("%d", prime[n-1]);


    return 0;
}