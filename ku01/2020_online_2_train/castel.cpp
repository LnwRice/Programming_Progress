#include <stdio.h>

int main() {
	
	int N, i, x, y;
	
	scanf("%d", &N);
	
	for(i = 1; i < N; i++) {
		
		if((i * i) >= N) {
			
			break;
			
		}
		
	}
	
	if((i * i) % 2 == 0) {
		
		if(N % 2 == 0) {
			
			x = ((i * i) - ((i - 1) * (i - 1))) - 1;
			
		}
		else if(N % 2 == 1) {
			
			x = ((i * i) - ((i - 1) * (i - 1))) - 2;
			
		}
		
	}
	else if((i * i) % 2 == 1) {
		
		if(N % 2 == 0) {
			
			x = ((i * i) - ((i - 1) * (i - 1))) - 2;
			
		}
		else if(N % 2 == 1) {
			
			x = ((i * i) - ((i - 1) * (i - 1))) - 1;
			
		}
		
	}
	
	printf("%d", x);
		
	return 0;
	
}
