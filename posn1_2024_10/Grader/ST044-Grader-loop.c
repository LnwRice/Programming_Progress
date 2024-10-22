#include <stdio.h>

int x[100000];

int main() {
	
	int i, j, k, n;
	
	scanf("%d", &n);
	
	for(i = 0; i <= n; i++) {
		x[i] = i*i;
	}
	
	for(i = n; i >= 0; i--) {
		for(j = 0; j < x[i]; j++) {
			printf(" ");
		}
		printf("*\n");
	}
	
	for(i = 1; i <= n; i++) {
		for(j = 0; j < x[i]; j++) {
			printf(" ");
		}
		printf("*\n");
	}
	
	
	return 0;
}
