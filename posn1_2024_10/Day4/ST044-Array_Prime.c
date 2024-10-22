#include <stdio.h>

int prime[100000];

int main() {
	
	int i, j, k, n, len = 1, c;
	
	printf("Enter numbers of prime : ");
	scanf("%d", &n);
	if(n > 255 || n < 0) {
		printf("Invalid input\n");
		return 0;
	}
	
	prime[0] = 2;
	for(i = 3; len <= n; i++) {
		c = 1;
		for(j = 0; prime[j]*prime[j] <= i; j++) {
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
	
	for(i = 0; i < n; i++) {
		printf("%d ", prime[i]);
	}
	
	
	return 0;
}
