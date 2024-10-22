#include <stdio.h>

int main() {
	
	int i, j, k, l, c, y, x, a, b, sum;
	
	scanf("%d %d %d", &x, &y, &c);
	
	if(x + y < c) {
		printf("Impossible");
		return 0;
	}
	
	if(c <= x) {
		a = c;
		b = 0;
	}
	else {
		a = x;
		b = c - x;
	}
	
	printf("%d %d", a, b);
	
	
	return 0;
}
