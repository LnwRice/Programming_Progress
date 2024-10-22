#include <stdio.h>

int x[20000], y[20000];

int main() {
	
	int N, i, j, M;
	
	scanf("%d", &N);
	
	for(i = 1; i <= N; i++) {
		
		scanf("%d", &y[i]);
		
		x[y[i]]++; 
		
	}
	
	M = -1;
	
	for(i = 1; i <= 10002; i++) {
		
		if(M < x[i]) {
			
			M = x[i];
			
		}
		
	}
	
	for(i = 1; i <= 10002; i++) {
		
		if(x[i] == M) {
			
			printf("%d", i);
			 
			printf(" ");
			
		}
		
	}
	
	return 0;
	
}
