#include <stdio.h>

int main() {
	
	int r, m;
	
	printf("Please input radius : ");
	scanf("%d", &r);
	printf("Calculator Menu : \n		1. Find area\n		2. Find circumference\nChoose menu : ");
	scanf("%d", &m);
	
	if(m == 1) {
		printf("Area = %.2lf\n", 3.14*r*r);
	}
	else if(m == 2) {
		printf("Circumference = %.2lf\n", 2*3.14*r);
	}
	else {
		printf("Error\n");
	}
	
	return 0;
}
