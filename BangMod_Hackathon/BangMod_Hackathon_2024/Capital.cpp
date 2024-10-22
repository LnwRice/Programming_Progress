#include <stdio.h>

int arr[3][10001];

int main() {
	
	int i, j, k, n, c, m, M;
	
	scanf("%d", &n);
	
	M = 0;
	c = 0;
	for(i = 0; i < n-1; i++) {		
		scanf("%d %d %d", &arr[0][i], &arr[1][i], &arr[2][i]);
		if(M < arr[2][i]) {
			M = arr[2][i];
		}
		
		if(arr[0][i] == 1) {
			c = arr[2][i];
			m = arr[1][i];
		}
		
	}
	
	//printf("%d", M);
	
	
	for(i = 0; i < n; i++) {
		for(j = 0; j < n; j++) {
			if(arr[0][j] == m) {
				m = arr[1][j];
				c = c + arr[2][j];
			}
		}
	}
	
	printf("%d", c);
	
	
	return 0;
}
