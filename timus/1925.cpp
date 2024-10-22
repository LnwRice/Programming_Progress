#include <stdio.h>

int main() {
	
	int i, j, k, l, n, m, c, b, g, sum_g, a;
	
	scanf("%d %d", &n, &k);
	
	sum_g = 0;
	for(i = 0; i < n; i++) {
		scanf("%d %d", &b, &g);
		k += b;
		sum_g += g;
	}
	
	a = k - (n + 1) * 2 - sum_g;
	
	if(a < 0) {
		printf("Big Bang!\n");
		return 0;
	}
	
	printf("%d\n", a);
	
	
	return 0;
}
