#include <stdio.h>

int main() {
	
	int N, a, b, i, x;
	
	scanf("%d", &N);
	
	i = N;
	
	x = 0;
	
	while(i > 0) {
		
		scanf("%d %d", &a, &b);
		
		if(a >= 100 & a <= 750 & b >= 80) {
			
			x++;
			
		}
		
		i--;
		
	}
	
	printf("%d", x);
	
	return 0;
	
}
