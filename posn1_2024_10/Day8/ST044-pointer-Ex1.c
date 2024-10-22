#include <stdio.h>

void swap(int* a, int* b) {
	int c = *a;
	*a = *b;
	*b = c;
}

int main() {
	
	int a = 20, b = 10;
	
	printf("Before : %d %d\n", a, b);
	
	swap(&a, &b);
	
	printf("After : %d %d\n", a, b);
	printf("%d %d\n", a, b);
	
	return 0;
}
