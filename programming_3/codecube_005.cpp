#include <stdio.h>

long gcd(long a, long b) {

	if(b == 0) {
		return a;
	}
	
	if(a == 0) {
		return b;
	}
	
	a = a%b;
	
	b = b%a;
	
}

int main() {
	
	long a, b, c;
	
	scanf("%ld %ld", &a, &b);
	
	c = gcd(a, b);
	
	printf("%ld", c);
	
	return 0;
	
}
