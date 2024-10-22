#include <stdio.h>
#include <math.h>

int main() {
	
	double a, b, c;
	
	scanf("%lf %lf", &a, &b);
	
	a = a*a;
	b = b*b;
	
	c = sqrt(a + b);
	
	printf("%.6lf", c);
	
	return 0;
	
}
