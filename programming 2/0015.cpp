#include <stdio.h>

int main() {

	int a, b, c, i, x, d, e;

	scanf("%d %d %d", &a, &b, &c);
	
	x = 0;
	
	d = b - a;
	
	e = c - b;
	
	if(d >= e) {
	
		x = b - a - 1;
		
	}
	else if(e >= d) {
		
		x = c - b - 1;
		
	}
		
	printf("%d", x);

	return 0;

}
