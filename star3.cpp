#include <stdio.h>

int main() {
	
	int n, x, y, i, j;
	
	scanf("%d", &n);
	
	y = n;
	
	j = 1;
	
	while(y >= 1) {
		
		x = y-1;
		
		while(x >= 1) {
			
			printf(" ");
			
			x--;
			
		}
		
		i = j;
		
		while(i >= 1) {
			
			printf("*");
			
			i--;
			
		}
		
		printf("\n");
		
		j = j + 2;
				
		y--;

	}
	
	return 0;
	
}
