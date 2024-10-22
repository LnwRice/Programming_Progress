#include <stdio.h>

int table[300][300];

int main() {
	
	int n, i, j, k, l;
	
	scanf("%d", &n);
	
	for(i = 0; i < n; i++) {
		
		for(j = 0; j < n; j++) {
			
			scanf("%d", &table[i][j]);
			
		}
		
	}
	/*
	k = 0;
	
	for(i = 0; i < n; i++) {
		
		printf("%d%d ", i, k);
		
		for(j = 1; j <= i; j++) {
			
			printf("%d%d ", i - j, k + j);
			
		}
		
		printf("\n");
		
	}
	
	k = n - 1;

	for(i = 1; i < n; i++) {
		
		printf("%d%d ", i, k);
		
		for(j = 1; j <= n - i - 1; j++) {
			
			printf("%d%d ", i + j, k - j);
			
		}
		
		printf("\n");
		
	}	
	*/
	
	k = 0;
	
	for(i = 0; i < n; i++) {
		
		printf("%d ", table[i][k]);
		
		for(j = 1; j <= i; j++) {
			
			printf("%d ", table[i - j][k + j]);
			
		}
		
	}
	/*
	k = n - 1;

	for(i = 1; i < n; i++) {
		
		printf("%d ", table[i][k]);
		
		for(j = 1; j <= n - i - 1; j++) {
			
			printf("%d ", table[i + j][k - j]);
			
		}
		
	}	
	*/
	k = n - 1;

	for(i = 1; i < n; i++) {
		
		printf("%d ", table[k][i]);
		
		for(j = 1; j <= n - i - 1; j++) {
			
			printf("%d ", table[k - j][i + j]);
			
		}
		
	}
	return 0;
	
}
