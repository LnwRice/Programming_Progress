#include <stdio.h>

int main() {
	
	int n, sum = 0, i, sum_mod = 0, count = 0;
	
	scanf("%d", &n);
	
	if(n > 100 || n <= 0) {
		printf("Error");
		return 0;
	}
	
	for(i = 1; i <= n; i++) {
		sum += i;
		if(i % 3 == 0 || i % 5 == 0) {
			sum_mod += i;
			count++;
		}
	}
	if(count == 0) {
		count++;
	}
	printf("%d %d %.2lf\n", sum, sum_mod, 1.0*sum_mod/count);
	
	return 0;
}
