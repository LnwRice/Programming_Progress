#include <stdio.h>

int main() {
	
	long a, b, c, x;
	
	scanf("%ld %ld", &a, &b);
	
	x = a * b;
	
	if(a > b) {
		
		c = a;
		a = b;
		b = c;
		
	}
	
	while(a != 0) {
		
		if(b == 0) {
			
			break;
			
		}
		
		b = b % a;
		
		if(b == 0) {
			
			break;
			
		}
		
		a = a % b;
		
	}
	
	if(a > b) {
		
		c = a;
		a = b;
		b = c;
		
	}
	
	x = x / b;
	
	printf("%ld", x);
	
	return 0;
	
}
