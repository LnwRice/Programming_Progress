#include <stdio.h>

int main() {
	
	int N, m, M, i, x;
	
	scanf("%d", &N);
	
	m = 2000000001;
	
	M = -2000000001;
	
	i = 1;
	
	while(i <= N) {
		
		scanf("%d", &x);
		
		if(m > x) {
			
			m = x;
			
		}
		
		if(M < x) {
			
			M = x;
			
		}
		
		i++;
		
	}
	
	printf("%d\n", m);
	
	printf("%d\n", M);
	
	return 0;
	
}
