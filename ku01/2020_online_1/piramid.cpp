#include <stdio.h>

int main() {
	
	int N, i, x, L, y;
	
	scanf("%d %d", &L, &N);
	
	i = L;
	
	x = 0;
	
	while(i >= 1) {
		
		x = x + (i*i);
		
		i--;
		
	}
	
	y = 0;

	x = x - N;
	
	i = L;
	
	while(i >= 1) {
		
		if(x >= (i*i)) {
		
			x = x - (i*i);
			
			y++;
			
		}
		else if(x != 0) {
			
			y++;
			
			break;
			
		}
		else {
			
			break;
			
		}
		
		i--;
		
	}
	
	printf("%d", y);
	
	return 0;
	
}
