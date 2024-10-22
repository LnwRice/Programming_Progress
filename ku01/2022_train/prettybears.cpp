#include <stdio.h>

int main() {
	
	int n, i, j, a, b, c;
	
	scanf("%d", &n);
	
	c = 0;
	
	for(i = 0; i < n; i++) {
		
		//a >= 100, a <= 750 && b >= 80
		
		scanf("%d %d", &a, &b);
		
		if(a >= 100 && a <= 750 && b >= 80) {
			c++;
		}
		
	}
	
	printf("%d", c);
	
	return 0;
	
}
