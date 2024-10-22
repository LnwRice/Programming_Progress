#include <stdio.h>
#include <math.h>

int main() {
	
	double a, b, c, x;
	
	scanf("%lf %lf", &a, &b);
	
	c = (a*a) + (b*b);
	
	x = sqrt(c);
	
	printf("%.6lf", x);
	
	return 0;
	
}
