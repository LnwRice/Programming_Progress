#include <stdio.h>

int t[2400];

int main() {
	
	int i, j, n, c;
	
	scanf("%d", &n);
	
	scanf("%d", &t[0]);
	
	c = 1;
	
	for(i = 1; i < n; i++) {
		
		scanf("%d", &t[i]);
		
		if(t[i] == t[i - 1]) {
			c++;
			//printf("%d", c);
		} else {
			printf("%d ", c);
			printf("%d ", t[i - 1]);
			
			c = 1;
		}
		
	}
	
	printf("%d ", c);
	printf("%d ", t[i - 1]);
	
	return 0;
	
}
