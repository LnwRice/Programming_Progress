#include <stdio.h>

int t[5][120], g[24][24];

int main() {
	
	int c, i, j, n, r, k , l;
	
	scanf("%d", &n);
	
	r = 0;
	
	for(i = 1; i <= n; i++) {
		scanf("%d", &g[i][0]);
	}
	for(i = 1; i <= n; i++) {
		scanf("%d", &g[0][i]);
	}
	/*
	for(i = 0; i <= n; i++) {
		for(j = 0; j <= n; j++) {
			printf("%d ", g[i][j]);
		}
		printf("\n");
	}
	*/
	for(i = 1; i <= n; i++) {
		
		c = g[i][0] % ((n + 1) - i);
		r = 0;
		
		for(j = 1; j < n; j++) {
			if(g[i][j] == 0) {
				g[i][j] = (g[i][0] - c) / ((n + 1) - i);
				g[0][j] = g[0][j] - g[i][j];
				r = r + g[i][j];
			} 
		}
		g[i][j] = g[i][0] - r;
		
		c = g[0][i] % (n - i);
		r = 0;
		
		for(j = 1; j < n; j++) {
			if(g[j][i] == 0) {
				g[j][i] = (g[0][i] - c) / (n - 1);
				g[j][0] = g[j][0] - g[j][i];
				r = r + g[j][i];
			} 
		}
		g[j][i] = g[0][i] - r;
		/*
		printf("%d\n", i);
		
		for(k = 0; k <= n; k++) {
			for(l = 0; l <= n; l++) {
				printf("%d ", g[k][l]);
			}
			printf("\n");
		}
		printf("\n");
		/**/
	}	

	for(i = 1; i <= n; i++) {
		for(j = 1; j <= n; j++) {
			printf("%d ", g[i][j]);
		}
		printf("\n");
	}

	return 0;
}