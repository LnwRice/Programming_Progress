#include <stdio.h>
#include <math.h>

int t[2400][2400];

int main() {
	
	int i, j, n, a, b, r, c, x, y, d, rr;
	
	scanf("%d %d %d %d", &n, &a, &b, &r);
	
	rr = r*r;
	c = 0;
	//r | x + 5, y / x - 5, y / x, y + 5 / x, y - 5 / x <> a +- r && y <> b +- r
	// x < a + r && y < b + r, x > a - r && y > b - r, x < a + r && y > b - r, x > a - r && y < b + r
	for(i = 0; i < n; i++) {		
		scanf("%d %d", &t[0][i], &t[1][i]);		
	}
	
	for(i = 0; i < n; i++) {
		// 0 = x, 1 = y
		x = t[0][i];
		y = t[1][i];
		
		d = (abs(x - a) * abs(x - a)) + (abs(y - b) * abs(y - b));
		//printf("%d\n", d);
		if(d <= rr) {
			c++;
			//printf("i = %d %d %d %d %d\n", i, t[0][i], a + r, t[1][i], b + r);
		}
		//printf("i = %d c = %d\n", i, c);
	}
	
	printf("%d", c);
	
	return 0;
	
}
