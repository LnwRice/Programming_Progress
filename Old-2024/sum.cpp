#include <stdio.h>

long sum(long x, long y) {

	return x + y;

}

int main() {
	
	long a, b, c, x, y;
	
	scanf("%ld %ld %ld %ld", &a, &b, &x, &y);
	
	c = sum(a, b) + sum(x, y);
	
	printf("%ld", c);
	
	return 0;
	
}
