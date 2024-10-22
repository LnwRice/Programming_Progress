#include <stdio.h>

int main() {
	
	int min, max, x, n, i;
	
	scanf("%d", &n);

	min = 2000000000;
	
	max = -2000000000;
	
	i = 0;
	while(i < n) {
		
		scanf("%d", &x);
		
		if(x < min) {
			min = x;
		}
		
		if(x > max) {
			max = x;
		}
		
		i++;
	}
	
	printf("%d\n", min);
	printf("%d\n", max);
	
	return 0;
	
}
