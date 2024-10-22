#include <stdio.h>

int main() {
	
	int N, i, w, l, x;
	
	scanf("%d", &N);
	
	i = N;
	
	x = 0;
	
	while(i > 0) {
		
		scanf("%d %d", &w, &l);
		
		w = w * 75;
		
		l = l * 100;
		
		if(w >= l) {
			
			x++;
			
		}
		
		i--;
		
	}
	
	N = N - x;
	
	N = N * 3;
	
	x = x * 5;
	
	x = x + N;
	
	printf("%d", x);
	
	return 0;
	
}
