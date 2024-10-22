#include <stdio.h>
#include <math.h>

int main() {
	
	double r, a, b;
	
	scanf("%lf", &r);
	
	a = M_PI * r * r;
	b = r * r * 2;
	
	//3.141593*n*n
	//n*n*2
	
	printf("%.6lf\n", a);
	
	printf("%.6lf\n", b);
	
	return 0;
	
}
