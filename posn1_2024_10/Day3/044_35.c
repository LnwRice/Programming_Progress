#include <stdio.h>

int main() {
	
	int i, a, b;
	
	scanf("%d %d", &a, &b);
	if(a <= 0 || b <= 0) {
		printf("Invalid input\n");
		return 0;	
	}
	
	for(i = 1; i <= 1000; i++) {
		if(i % a == 0 && i % b == 0) {
			printf("%d ", i);
		}
	}
	
	return 0;
}
