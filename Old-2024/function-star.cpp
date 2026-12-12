#include <stdio.h>

void star (int n) {
	
	int i, j;
	
	if(n == 0) {
		return;
	}
	
	for(i = 0; i < n; i++) {
		printf("*");		
	}
	
	printf("\n");

	star(n-1);
	
}

int main() {
	
	int n;
	
	scanf("%d", &n);
	
	star(n);
	
	return 0;
	
}
