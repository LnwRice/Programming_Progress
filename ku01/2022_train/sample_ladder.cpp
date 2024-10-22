#include <stdio.h>

int table[2400], dice[2400];

int main() {
	
	int i, j, n, m, c;
	
	scanf("%d %d", &n, &m);
	
	for(i = 1; i <= n; i++) {
		scanf("%d", &table[i]);
	}
	for(i = 1; i <= m; i++) {
		scanf("%d", &dice[i]);
	}
	
	c = 0;
	
	for(i = 1; i <= m; i++) {
		
		c = c + dice[i];
		
		if(table[c] != 0) {
			c = c + table[c];
		}
		
		if(c < 1) {
			c = 0;
		}
		else if(c > n) {
			c = n;
		}	
		
	}
	
	printf("%d", c);
	
	return 0;
	
}
