#include <stdio.h>

int main() {
	
	int i, w, l, m, n, x, y, z, a, min;
	
	min = 1200000;
	
	scanf("%d %d %d %d", &w, &l, &m, &n);
	
	for(a = m; a <= n; a++) {
		
		y = w;
		
		z = l;
		
		y = w % a;
		
		z = l % a;
		
		x = y * z;
		
		if(min > x) {
			min = x;
		}
		
	}
	
	printf("%d", min);
	
	return 0;
	
}
