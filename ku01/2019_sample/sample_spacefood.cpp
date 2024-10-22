#include <stdio.h>

int main() {
	
	int x, M, K, N, i, j, o;
	
	scanf("%d %d %d", &N, &M, &K);
	
	i = 1;
	
	o = 0;
	
	x = 0;
	
	while(i <= N) {
		
		scanf("%d", &j);
		
		o = o + j;
		
		if(o < M){
			
			x = -1;
			
			break;
			
		}
		else if(o < K) {
			
			x++;
			
			o = 0;
			
		}
		else {
			
			o = o - K;
			
		}
		
		
		i++;
		
	}
	
	printf("%d\n", x);
	
	return 0;
	
}
