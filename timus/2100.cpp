#include <stdio.h>

char table[100];

int main() {
	
	int i, j, n, c;
	
	scanf("%d", &n);
	
	c = n + 2;
	
	for(i = 0; i < n; i++) {
		
		scanf("%s", table);
		
		for(j = 0; table[j] != 0; j++) {
			
			if(table[j] == '+') {
				c++;
				break;
			}
			
		}
		
	}
	
	if(c == 13) {
		c++;
	}
	
	c = c * 100;
	
	printf("%d\n", c);
	
	return 0;
	
}
