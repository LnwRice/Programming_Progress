#include <stdio.h>

void star (int n) {
	
	int i, j;
	
	if(n == 0) {
		return;
	}
	
	star(n-1);
	
	for(i = n; i > 0; i--) {
		printf("*");		
	}
	
	printf("\n");

}

int main() {
	
	int n;
	
	scanf("%d", &n);
	
	star(n);
	
	return 0;
	
}
