#include <stdio.h>

int t[120000];

int main() {
	
	int i, j, n, c, a;
	
	scanf("%d", &n);
	
	a = 0;
	
	for(i = 0; i < n; i++) {
		scanf("%d", &t[i]);
		a = a + t[i];
	}
	
	c = 0;
	
	for(i = 0; i < n; i++) {
		c = c + (a * t[i]);
		a = a - t[i];
		c = c + (a * t[i]);
	}
	
	printf("%d", c);
	
	return 0;
	
}
