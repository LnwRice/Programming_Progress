#include <stdio.h>

int main() {
	
	int i, j, k, a, b, c;
	
	scanf("%d %d", &a, &b);
	
	if(b % 2 == 1) {
		c = ((b - a) + 2) / 2;
	}
	else {
		c = ((b - a) + 1) / 2;
	}
	
	printf("%d\n", c);
	
	return 0;
}
