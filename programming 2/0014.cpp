#include <stdio.h>

int d[100000];

int main() {
	
	int a, b, i, x, c; 
	
	scanf("%d %d", &a, &b);
	
	x = 1;
	
	while(i = 1) {
		
		if(a < b) {
		
			c = a;
			a = b;
			b = c;
		
		}
		
		a = a % b;
		
		if(a == 0) {
			
			printf("%d", b);
			
			break;
			
		}
		
		if(b == 0) {
			
			printf("%d", a);
					
			break;
			
		}
		
	}
	
	return 0;
	
}
