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
		if(i == n) {
			if(c == 0) {
				printf("%d is a prime number", n);
			}
			else {
				printf("%d is not a prime number", n);
			}
		}
	}
	
}

int main() {
	
	int n;
	
	scanf("%d", &n);
	
	if(n <= 0) {
		printf("Invalid input\n");
		return 0;
	}
	if(n == 1) {
		printf("%d is not a prime number", n);
		return 0;
	}
	else if(n == 2) {
		printf("%d is a prime number", n);
		return 0;
	}
	
	find_prime(n);
	
	return 0;
}
