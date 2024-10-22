#include <stdio.h>

int main() {
	
	int i, j, k, n, m, c, mid, a, o = 1;
	
	scanf("%d", &n);
	
	m = n;
	if(n % 2 == 0) {
		m--;
		o = 0;
	}
	
	mid = m / 2;
	
	for(i = 0; i < (n + 1) / 2; i++) {
		for(j = 0; j < m; j++) {
			if(i == 0 || i == n - 1) {
				if(j == mid) {
					printf("*");
				}
				else {
					printf("-");
				}
			}
			else {
					
				if(j == mid - i || j == mid + i) {
					printf("*");
				}
				else {
					printf("-");
				}
			}
		}
		printf("\n");
	}
	
	a = (n + 1) / 2;
	for(i = 0; i < n - a; i++) {
		for(j = 0; j < m; j++) {
			if(i == n - a - 1) {
				if(j == mid) {
					printf("*");
				}
				else {            
					printf("-");	        
		 	}      
			}
			else {
				if(j == mid + mid - i - o || j == i + o) {
					printf("*");
				}
				else {
					printf("-");
				}
			}
		}
		printf("\n");
	}
	
	return 0;
}