#include <stdio.h>

int main() {
	
	int i, j, k, n, m, c, mid;
	
	scanf("%d", &n);
	mid = n / 2;
	m = n;
	if(n % 2 == 0) {
		m--;
		mid--;
	}
	
	for(i = 0; i < (n+1)/2; i++) {
		for(j = 0; j < m; j++) {
			if(j == mid-i || j == mid+i) {
				printf("*");
				continue;
			}
			printf("-");
		}
		printf("\n");
	}
	
	for(i = n-((n+1)/2)-1; i >= 0; i--) {
		for(j = 0; j < m; j++) {
			if(j == mid-i || j == mid+i) {
				printf("*");
				continue;
			}
			printf("-");
		}
		printf("\n");
	}
	
	
	return 0;
}
