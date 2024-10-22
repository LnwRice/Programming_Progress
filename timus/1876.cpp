#include <stdio.h>

int main() {
	
	int i, j, k, l, a, b, m, n, c, s, d;
	
	scanf("%d %d", &a, &b);
	
	d = (b * 2) + 40;
	
	if(a == 40 && b == 40) {
		printf("120");
		return 0;
	}
	
	b = b - 39;	
	
	c = 78 + 40 + ((a - 40) * 2) + 1;
	
	if(d > c) {
		printf("%d\n", d);
		return 0;
	}
	
	printf("%d\n", c);
	
	return 0;
}


