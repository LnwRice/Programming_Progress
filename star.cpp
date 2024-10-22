#include <stdio.h>

int main() {
	
	int n, i, x;
	
	scanf("%d", &n);
	
	i = 1;
	
	while(i <= n) {
		
		x = 1;
		
		while(i >= x) {
		
			printf ("*");
			
			x++;
			
		}
		
		printf ("\n");
				
		i++;
		
	}
	
	return 0;
	
}
