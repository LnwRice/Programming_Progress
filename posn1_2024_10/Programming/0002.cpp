#include <stdio.h>

int main() {
	
	int i, j, c, k, n, M = -2000000001, m = 2000000001;
	
	scanf("%d", &n);
	
	for(i = 0; i < n; i++) {
		scanf("%d", &c);
		if(m > c) {
			m = c;
		}
		if(M < c) {
			M = c;
		}
	}
	printf("%d\n%d", m, M);
	
	return 0;
}
