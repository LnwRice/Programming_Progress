#include <stdio.h>

int prime[100000], len = 1;
//int palindrome[30000];

void find_prime(int n) {
	int c, check, i, j, k, l;
	int tmp[10];
	prime[0] = 2;
	for(i = 3; i < 2000000; i++) {
		c = 0;
		for(j = 0; j < len; j++) {
			if(i % prime[j] == 0) {
				c = 1;
				break;
			}
			if(prime[j] * prime[j] > i) {
				break;
			}
		}
		if(c == 0) {
			prime[len] = i;
			len++;
			k = 0;
			l = i;
			while(l > 0) {
				tmp[k] = l % 10;
				l /= 10;
				k++;
			}
			check = 0;
			for(l = 0, k -= 1; l < k; l++, k--) {
				if(tmp[l] != tmp[k]) {
					check = 1;
					break;
				}
			}
			if(check == 0 && i >= n) {
				printf("%d\n", i);
				return;
			}
		}
		
	}
	
}

int main() {
	
	int i, j, k, n, m, c, a;
	
	scanf("%d", &n);
	
	find_prime(n);
	
	return 0;
}
