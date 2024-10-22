#include <stdio.h>

int main() {
	
	int x, y, b;
	
	scanf("%d %d", &x, &y);
	
	b = y / x;
	
	if((y % x) != 0) {
		
		b = b + 1;
		
	}
	if(y < x) {
		
		b = b + 1;
		
	}
	
	printf("%d", b);
	
	return 0;
	
}
