#include <stdio.h>

int main() {
	
	int a = 20, b = 10;
	
	int diff = a - b;
	int sum = a + b;
	
	printf("diff = %d, sum = %d\n", diff, sum);
	
	int* pd = &diff;
	int* ps = &sum;
	
	printf("%d %d\n", *pd, *ps);
	
	return 0;
}
