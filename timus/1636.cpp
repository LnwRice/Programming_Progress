#include <stdio.h>

int main() {
	
	int n, i, j, a, b, c, s;
	
	scanf("%d %d", &a, &b);
	
	c = 0;
	
	for(i = 0; i < 10; i++) {
		
		scanf("%d", &s);
		
		c = c + s;
		
	}
	
	c = c * 20;
	
	b = b - c;
	
	if(a > b) {
		printf("Dirty debug :(");	
	}
	else {
		printf("No chance.");
	}
	
	return 0;
	
}
