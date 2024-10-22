#include<stdio.h>

#define MAX 100

int prime[MAX], count;

int main() {
	
	int i, j;
	
	prime[count++] = 2;
	for(i = 3; count < MAX; i += 2) {
		for(j = 0; prime[j] * prime[j] <= i; j++) {
			if(i % prime[j] == 0) {
				break;
			}
		}
		if(prime[j] * prime[j] > i) {
			prime[count++] = i;
		}
	}
	
	for(i = 0; i < MAX; i++) {
		printf("%d ", prime[i]);
	}
	
	return 0;
}
