#include <stdio.h>

int main() {
	
	int n, sum = 0, i, c = 0;
	
	scanf("%d", &n);
	
	if(n >= 100 || n <= 0) {
		printf("Error");
		return 0;
	}
	
	i = 1;
	while(i <= n) {
		sum += i;
		if(i % 3 == 0 && i % 5 == 0) {
			c += i;
		}
		i++;
	}
	
	printf("%d %d %.2lf\n", sum, c, 1.0*sum/n);
	
	return 0;
}
