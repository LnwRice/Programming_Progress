#include <stdio.h>

int main() {
	
	int i, x, N, s;
	
	scanf("%d", &N);
	
	x = N*2;
	
	for(i = 0; i < N; i++) {
		
		scanf("%d", &s);
		
		if(s <= 18) {
			
			x = x - 2;
			
		}
		
	}
	
	x = x - 1;
	
	if(x < N) {
		
		x = N;
		
	}
	
	printf("%d", x);
	
	return 0;
	
}
