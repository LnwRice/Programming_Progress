#include <stdio.h>

int main() {
	
	int i, n, j, a1, a2, a3, b1, b2, b3, a, b;
	
	scanf("%d %d %d %d %d %d", &a1, &b1, &a2, &b2, &a3, &b3);
	//a1 - a3, b1 - b2//a1 - a3, b1 - b2
	a = a1 - a3;
	b = b1 - b2;
	
	printf("%d %d\n", a, b);
	
	return 0;
	
}
