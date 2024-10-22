#include <stdio.h>

int main() {
	
	int i, j, k, m, n, c, f, sum = 0;
	
	scanf("%d %d", &n, &f);
	
	if(n <= 0 || f <= 0) {
		printf("Invalid input\n");
		return 0;
	}
	
	
	for(i = n; i > 0; i--) {
		if(f / i > 0) {
			c = f / i;
			printf("%d %d\n", i, c);
			sum += i * 15 * c;
			//printf("%d\n", sum);
			f = f % i;
		}
	}
	
	printf("%d\n", sum);
	
	return 0;
}
