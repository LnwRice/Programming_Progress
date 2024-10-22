#include <stdio.h>

int T1[120][120], T2[120][120], a[120][120];

int main() {
	
	int n, m, i, j;
	
	scanf("%d %d", &m, &n);
	
	for(i = 0; i < m; i++) {
		for(j = 0; j < n; j++) {
			scanf("%d", &T1[i][j]);
		}
	}
	
	for(i = 0; i < m; i++) {
		for(j = 0; j < n; j++) {
			scanf("%d", &T2[i][j]);
		}
	}
	
	for(i = 0; i < m; i++) {
		for(j = 0; j < n; j++) {
			a[i][j] = T1[i][j] + T2[i][j];
		}
	}
	
	for(i = 0; i < m; i++) {
		for(j = 0; j < n; j++) {
			printf("%d ", a[i][j]);
		}
		printf("\n");
	}
	
	return 0;
	
}
