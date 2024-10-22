#include <stdio.h>

long gcd(long a, long b) {
	long c;
	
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
	
	if(a == 0) {
		
		return b;
		
	}
	else if(b == 0) {
		
		return a;
		
	}
	
	return 0;
}

long gcd_2(long a, long b) {
	if(b == 0) {
		return a;
	}
	return gcd_2(b, a % b);
}

int main() {
	
	long a, b, c;
	
	scanf("%ld %ld", &a, &b);

	c = gcd_2(a, b);
		
	printf("%ld", c);
	
	return 0;
	
}
