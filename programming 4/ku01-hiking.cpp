#include <stdio.h>

int a[400];

int main() {
	
	int n, s, i, b, c, x, y, z, d;
	
	scanf("%d %d", &n, &s);
	
	z = s;
	
	x = 0;
	
	y = 0;
	
	c = 0;
	
	for(i = 0; i < n; i++) {
		
		scanf("%d", &b);
		
		if(b % 3 == 0 && b % 4 == 0) {
			
			d = b;
			
			c = z;
			
			b = b/4;
			
			b = b*10;
			
			x = z - b;
			
			d = d/3;
		
			d = d*10;
			
			y = c - d;
			
		}
		else if(b % 3 == 0) {

			b = b/3;
			
			b = b*10;
			
			z = z - b;
			
			x = x - b;
			
			y = y - b;
		
		}
		else if(b % 4 == 0) {
			
			b = b/4;
			
			b = b*10;
			
			z = z - b;
				
			x = x - b;
			
			y = y - b;
		
		}
		
	}
	
	if(x == y) {
		
		x = z;
		
		y = z;
		
	}
	
	printf("%d", y);
	
	printf(" ");
	
	printf("%d", x);
	
	return 0;
	
}
