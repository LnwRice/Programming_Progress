#include <stdio.h>

long x[200000];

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
	
	long a, b, c, N, i, y;
	
	scanf("%ld", &N);

	for(i = 1; i <= N; i++) {
		
		scanf("%ld", &x[i]);
		
	}
	
	a = x[i + 1];
	
	for(i = 1; i <= N; i++) {	
		
		b = x[i];
		
		c = gcd_2(a, b);
		
		a = c;
		
	}
	
	y = 0;
	
	for(i = 1; i <= N; i++) {
		
		y = y + (x[i]/c);	
		
	}
	
	printf("%ld", y);
	
	return 0;
	
}
