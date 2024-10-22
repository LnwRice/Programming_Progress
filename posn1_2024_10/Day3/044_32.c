#include <stdio.h>

int main() {
	
	int i, c, M = -2000000001, m = 2000000001;
	
	int n = 10;
	for(i = 0; i < n; i++) {
		scanf("%d", &c);
		if(m > c) {
			m = c;
		}
		if(M < c) {
			M = c;
		}
	}
	printf("min = %d\nMax = %d", m, M);
	
	return 0;
}
