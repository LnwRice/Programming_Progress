#include <stdio.h>

int main() {
	
	int i, j, k, n;
	
	scanf("%d", &n);
	if(n == 0) {
		printf("Invalid input\n");
		return 0;
	}
	
	if(n < 0) {
		for(i = 1; i >= n; i--) {
			printf("%d	%d\n", i, i*i);
		}
		return 0;
	}
	
	for(i = 1; i <= n; i++) {
		printf("%d	%d\n", i, i*i);
	}
	
	
	return 0;
}
