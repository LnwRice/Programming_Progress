#include <stdio.h>

int main() {
	
	int i, j, k;
	double c, sum = 0;
	int n = 10;
	
	for(i = 0; i < n; i++) {
		scanf("%lf", &c);
		sum += c;
	}
	printf("%.2lf", 1.0*sum/n);
	
	return 0;
}
