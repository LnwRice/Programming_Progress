#include <stdio.h>

int main() {
	
	int i, n, m, M, a;
	
	m = 2000000001;
	
	M = -2000000001;
	
	scanf("%d", &n);
	
	for(i = 1; i <= n; i++) {
		
		scanf("%d", &a);
		
		if(m > a) {
			m = a;
		}
		
		if(M < a) {
			M = a;
		}
		
	}
	
	printf("%d", m);
	
	printf("\n");
	
	printf("%d", M);
	
}
