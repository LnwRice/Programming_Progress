#include <stdio.h>

int main() {
	
	int N, a, b, R, x, y, c, d, e, f, g, h;
	
	scanf("%d %d %d %d", &N, &a, &b, &R);
	
	e = N;
	
	g = R * R;
	
	h = 0;
	
	while(e > 0) {
	
		scanf("%d %d", &x, &y);	
		
		c = x - a;
		
		d = y - b;
			
		f = (c * c) + (d * d);
		
		if(g >= f) {
			
			h++;
			
		}
		
		e--;
		
	}
	
	printf("%d\n", h);
	
	return 0;
	
}
