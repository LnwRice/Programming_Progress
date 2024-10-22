#include <stdio.h>

int main() {
	
	int n, i, a, b, c, star, d, j, e;
	
	scanf("%d", &n);
	
	b = n;
	
	if(n % 2 == 0) {
		b = n - 1;
	}
	
	c = b/2 + 1;
	
	d = c - 1;
	
	for(j = 0; j < b; j++) {
				
		if(j == d) {
			printf("*");
		}
		else {
			printf("-");
		}
		
	}
	
	printf("\n");
	
	for(i = 1; i < c; i++) {
		
		for(j = 0; j < b; j++) {
				
			if(j == d - i || j == d + i) {
				printf("*");
			}
			else {
				printf("-");
			}
				
		}
		printf("\n");
	}
	
	if(n % 2 == 1) {
		
		for(i = d - 1; i > 0; i--) {
		
			for(j = 0; j < b; j++) {
				
				if(j == d - i || j == d + i) {
					printf("*");
				}
				else {
					printf("-");
				}
				
			}
			printf("\n");
		}
		
	}	
	else {
		
		for(i = d; i > 0; i--) {
		
			for(j = 0; j < b; j++) {
				
				if(j == d - i || j == d + i) {
					printf("*");
				}
				else {
					printf("-");
				}
				
			}
			printf("\n");
		}
	
	}	
	
	for(j = 0; j < b; j++) {
				
		if(j == d) {
			printf("*");
		}
		else {
			printf("-");
		}
				
	}
	
	return 0;
	
}
