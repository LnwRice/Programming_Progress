#include <stdio.h>

int k[1000][1000];

int main() {
	
	int i, j, n, m, a, M;
	
	scanf("%d %d", &m, &n);
	
	for(i = 0; i < m; i++) {
		for(j = 0; j < n; j++) {
			scanf("%d", &k[i][j]);
		}
	}
	
	a = 0;
	for(i = 0; i < n; i++) {
		M = 0;
		for(j = 0; j < m; j++) {
			if(M < k[j][i]) {
				M = k[j][i];
			}
		}
		a = a + M;
	}
	
	printf("%d", a);
	
	return 0;
}
