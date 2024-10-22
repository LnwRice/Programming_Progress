#include <stdio.h>

int main() {
	
	int n, i, j, k;
	
	long long c;
	
	scanf("%d", &n);
	
	c = 0;
	
	for(i = 0; i <= n; i++) {
		
		for(j = i; j <= n; j++) {
			
			//printf("%d %d\n", i, j);
			
			c = c + i + j;
			
			//printf("%d\n", c);
			
		}
		
	}
	
	printf("%lld", c);
	
	return 0;
	
}
