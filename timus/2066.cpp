#include <stdio.h>

int main() {
	
	int i, j, a, b, c, d;
	
	scanf("%d %d %d", &a, &b, &c);
	
	for(i = 0; i < 3; i++) {
	
		if(a > b) {
			d = a;
			a = b;
			b = d;
		}
		if(a > c) {
			d = a;
			a = c;
			c = d;
		}
		if(b > c) {
			d = b;
			b = c;
			c = d;
		}
		
	}
	
	if(a == 0 && b == 0) {
		
		d = a * b - c;
		
	} else {
		
		d = a - (b * c);
		
	}
	
	if(c == 1 || b == 1) {
		d = a - b - c;
	}
	
	printf("%d", d);
	
	return 0;
	
}
