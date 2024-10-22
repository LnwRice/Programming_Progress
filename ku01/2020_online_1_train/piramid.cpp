#include <stdio.h>

int main() {
	
	int L, N, x, i, j;
	
	scanf("%d %d", &L, &N);
	
	x = L;
	
	j = N;
	
	for(i = 1; j >= (i * i); i++) {
		
		j = j - (i * i);
		
		x--;	
		
	}
	
	/*if(j != 0) {
		
		x--;
		
	}
	*/
	printf("%d", x);
	
	return 0;
	
}

