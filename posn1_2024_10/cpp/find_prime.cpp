#include <stdio.h>

int prime[100000];

void find_prime(int n) {
    int i, j, k, c;

    for(i = 2, k = 0; i <= n; i++) {
        c = 0;
        for(j = 0; j < k; j++) {
            if(i % prime[j] == 0) {
                c = 1;
                break;
            }
            if(prime[j] * prime[j] >= i) {
                break;
            }
        }
        if(c == 0) {
            prime[k] = i;
            printf("%d ", prime[k]);
            k++;
        }
    }

}

int main() {

    int i, j, k, n;

    scanf("%d", &n);

    find_prime(n); 


    return 0;
}