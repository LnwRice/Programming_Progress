#include <stdio.h>

int t[12][240000];

int main() {
	
	int i, j, k, n, m, c;
	
	scanf("%d", &n);
	
	for(i = 0; i < n; i++) {
		scanf("%d %d", &t[0][i], &t[1][i]);
	}
	
	for(i = 0; i < n; i++) {
		
		for(j = n-1; j >= i; j--) {
			
			if(t[1][j+1] > t[1][j]) {
				c = t[1][j+1];
				t[1][j+1] = t[1][j];
				t[1][j] = c;
			
				c = t[0][j+1];
				t[0][j+1] = t[0][j];
				t[0][j] = c;			
			}
			
		}
		
	}
	
	for(i = 0; i < n; i++) {
		printf("%d %d\n", t[0][i], t[1][i]);
	}
	
	return 0;
	
}
