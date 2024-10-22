#include <stdio.h>

int prime[120000];

int main() {
	
	int i, j, k, l, m, n, b, p, c, ans;
	
	scanf("%d %d", &n, &b);
	
	prime[0] = 2;
	p = 1;
	for(i = 3; i <= 600000; i+= 2) {
		c = 0;
		for(j = 0; j < p; j++) {
			if(prime[j] * prime[j] > i) {
				break;
			}
			if(i % prime[j] == 0) {
				c = 1;
			}
		}
		if(c == 0) {
			prime[p] = i;
			//printf("%d\n", prime[p]);
			if(i >= n) {
				break;
			}
			p++;
		}
	}
	
	if(prime[p] == n) {
		ans = p + 1 - b;
		if(ans < 0) {
			printf("0");
			return 0;
		}
		printf("%d\n", ans);
		return 0;
	}
	
	ans = p - b;
	if(ans < 0) {
		printf("0");
		return 0;
	}	
	printf("%d\n", ans);
	
	return 0;
}
