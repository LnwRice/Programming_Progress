#include <stdio.h>
#include <string.h>

int prime[1000000];
int arr[1000];
char str[1001];

void find_prime(int n) {
	int i, j, k, len = 0, c;
	for(i = 2; i <= n; i++) {
		c = 1;
		for(j = 0; j < len && prime[j] * prime[j] <= i; j++) {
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
	
	int i, j, k, n;
	
	scanf("%d", &n);
	for(i = 0; i < n; i++) {
		scanf("%s", str);
		if(str[strlen(str)-1] % 2 != 0 || (strlen(str) == 1 && str[0] == '2')) {
			printf("T\n");
			continue;
		}
		printf("F\n");
	}
	
	return 0;
}
