#include <stdio.h>

int main() {
	
	int AD, BE, cA = 0, cB = 0, i;
	
	scanf("%d", &AD);
	BE = AD + 543;
	
	for(i = AD; i > 0; i /= 10) {
		cA += i % 10;
	}
	for(i = BE; i > 0; i /= 10) {
		cB += i % 10;
	}
	
	printf("sum(AD) = %d \nsum(BE) = %d", cA, cB);
	
	return 0;
}
