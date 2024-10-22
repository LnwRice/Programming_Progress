#include <stdio.h>

int main() {
	
	int M, N, i, x, y;
	
	int T[2000];
	
	scanf("%d %d", &N, &M);
	
	i = 1;
	
	x = 0;
	
	while(i <= N) {
		
		scanf("%d", &T[i]);
		
		i++;
		
	}
	
	i = M;
	
	while(i >= 1) {
		
		scanf("%d", &y);
		
		x = x + y;
			
		x = x + T[x];
		
		if(x < 0) {
			
			x = 0;
			
		}
		
		if(x > N) {
			
			x = N;
			
			break;
			
		}
		
		i--;
		
	}
	
	printf("%d", x);
	
	return 0;
	
}
