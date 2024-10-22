#include <stdio.h>

int main() {
	
	int i, j, n;
	
	//scanf("%d", &n);
	n = 4;
	for(i = 1; i <= n; i++) {
		for(j = n; j > 0; j--) {
			if(j > i) {
				printf(" ");
			}
			else {
				printf("*");
			}
		}
		printf("\n");
	}
	
	
	return 0;
}
