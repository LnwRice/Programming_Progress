#include <stdio.h>

int main() {
	
	int i, j, k, n;
	double c = 2.0;
	
	scanf("%d", &n);
	if(n == 0) {
		printf("Invalid input\n");
		return 0;
	}
	
	if(n < 0) {
		for(i = 1; i >= n; i--) {
			printf("%d	%.2lf\n", i, c);
			c /= 2;
		}
		return 0;
	}
	
	for(i = 1; i <= n; i++) {
		printf("%d	%.0lf\n", i, c);
		c *= 2;
	}
	
	
	return 0;
}
