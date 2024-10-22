#include <stdio.h>
#include <math.h>

int main() {
	
	long tonkao = 1;
	
	double a, b;
	
	scanf("%lf", &a);
	
	b = sqrt (a);
	
	if(tonkao == 1) {
		printf ("sqrt(%lf) = %lf\n", a, b);
	} else {
		printf ("%lf\n", b);
	}
	printf("%.2lf\n", b);
	printf("%5.2lf\n", b);
	printf("%05.2lf\n", b);
	printf("%6.2lf\n", b);
	printf("%06.2lf\n", b);
		
	return 0;
	
}
