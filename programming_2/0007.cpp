#include <stdio.h>
#include <math.h>

int main() {
	
	double R, x, y;
	
	scanf("%lf", &R);
	
	x = (R * R) * M_PI;

	y = (R * R) * 2;
	
	printf("%.6lf\n", x);
	
	printf("%.6lf\n", y);
	
	return 0;
	
}

