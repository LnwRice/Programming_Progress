#include <stdio.h>
#include <math.h>

double a[1000000];

int main() {

	int i;
	
	
	for(i = 0; scanf("%lf", &a[i]) != EOF; i++) {
		
		a[i] = sqrt(a[i]);
		
	}
	
	/*
	for(i = 0; i < 4; i++) {
		
		scanf("%lf", &a[i]);
		
		a[i] = sqrt(a[i]);
		
	}
	*/
	for(i = i - 1; i >= 0; i--) {
		
		printf("%.4lf", a[i]);
		printf("\n");
		
	}

	return 0;
	
}
