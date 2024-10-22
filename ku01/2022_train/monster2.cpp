#include <stdio.h>

int main() {
	
	int n, h, c, M, i, j, a;
	
	scanf("%d %d", &n, &h);
	
	M = 0;
	
	for(i = 0; i < n; i++) {
		
		scanf("%d", &a);
		
		if(a <= h) {
			if(M < a) {
				M = a;
			}
		}
		
	}
	
	printf("%d", M);
	
	return 0;
	
}
