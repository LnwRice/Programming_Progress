#include <stdio.h>

int x[10] = {5, 4, 0, 9, 6, 1, 8, 2, 3, 7};

int main() {
	
	int* p;
	
	p = x;
	
	printf("%d ", *p);
	printf("%d ", *(++p));
	printf("%d ", *(p+4));
	printf("%d ", *(p--));
	printf("%d ", *p);
	
	
	return 0;
}
