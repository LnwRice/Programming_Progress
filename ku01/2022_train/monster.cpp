#include <stdio.h>

int main() {
	
	int i, j, n, h, M, t;
	
	scanf("%d %d", &n, &h);
	
	M = 0;
	
	//scanf("%d", table);

	
	for(i = 0; i < n; i++) {
		
		scanf("%d", &t);
	
		if(t <= h) {
			if(M < t) {
				M = t;
			}
		}
			
	}
	/**/
	printf("%d\n", M);
	
	return 0;
	
}
