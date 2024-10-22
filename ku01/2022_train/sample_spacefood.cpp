#include <stdio.h>

int t[2400];

int main() {
	
	int i, j, n, m, k, c, h, d, M;
	
	scanf("%d %d %d", &n, &m, &k);
	
	c = 0;
	h = 0;
	d = 0;
	M = 0;
	
	for(i = 0; i < n; i++) {
		scanf("%d", &t[i]);
	}
	
	for(i = 0; i < n; i++) {
		c = c + t[i];
		if(c < m) {
			d = -1;
			break;
		} 
		if(c < k) {
			c = 0;
			d++;
		}
		else {
			c = c - k;
		}
	}
	
	printf("%d", d);
	
	return 0;
	
}

