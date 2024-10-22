#include <stdio.h>

int main() {
	
	int N, i, a, b, c, d, e, f, g, h;
	
	a = 1;
	b = 2;
	c = 3;
	d = 4;
	e = 5;
	f = 6;
	g = 7;
	h = 8;
	
	scanf("%d", &N);
	
	if(N == 1) {
		
		printf("%d\n", a);
		
	}
	else if(N == 2) {
		
		printf("%d %d\n", a, b);
		
		printf("%d %d\n", b, a);
		
	}
	else if(N == 3) {
		
		printf("%d %d %d\n", a, b, c);
		
		printf("%d %d %d\n", a, c, b);
		
		printf("%d %d %d\n", b, a, c);
		
		printf("%d %d %d\n", b, c, a);
				
		printf("%d %d %d\n", c, a, b);
		
		printf("%d %d %d\n", c, b, a);
		
	}
	else if(N == 4) {
		
		printf("%d %d %d %d\n", a, b, c, d);
		
		printf("%d %d %d %d\n", a, b, d, c);
		
		printf("%d %d %d %d\n", a, c, b, d);
		
		printf("%d %d %d %d\n", a, c, d, b);
		
		printf("%d %d %d %d\n", a, d, b, c);
		
		printf("%d %d %d %d\n", a, d, c, b);
		
		printf("%d %d %d %d\n", b, a, c, d);
		
		printf("%d %d %d %d\n", b, a, d, c);
		
		printf("%d %d %d %d\n", b, c, a, d);
				
		printf("%d %d %d %d\n", b, c, d, a);
		
		printf("%d %d %d %d\n", b, d, a, c);
		
		printf("%d %d %d %d\n", b, d, c, a);
		
		printf("%d %d %d %d\n", c, a, b, d);
		
		printf("%d %d %d %d\n", c, a, d, b);
		
		printf("%d %d %d %d\n", c, b, a, d);
		
		printf("%d %d %d %d\n", c, b, d, a);
		
		printf("%d %d %d %d\n", c, d, a, b);
		
		printf("%d %d %d %d\n", c, d, b, a);
		
	}
	
	return 0;
	
}
