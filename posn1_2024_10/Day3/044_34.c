#include <stdio.h>

int prime[100000];

int find_prime(int n) {
	int i, j, k, len = 1, c;
	prime[0] = 2;
	for(i = 3; i <= n; i++) {
		c = 0;
		for(j = 0; j < len; j++) {
			if(i % prime[j] == 0) {
				c = 1;
				break;
			}
			if(prime[j] * prime[j] >= i) {
				break;
			}
		}
		if(c == 0) {
			prime[len] = i;
			len++;
		}
	}
	return len;
}

int main() {
	
	int i, n, len;
	
	scanf("%d", &n);
	
	if(n <= 0) {
		printf("Invalid input\n");
		return 0;
	}
	if(n == 1) {
		printf("prime number from 1 to %d : 0\n", n);
		return 0;
	}
	
	len = find_prime(n);
	printf("prime number from 1 to %d : %d\n", n, len);
	for(i = 0; i < len; i++) {
		printf("%d ", prime[i]);
	}
	
	return 0;
}
