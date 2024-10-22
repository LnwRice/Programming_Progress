#include <stdio.h>

int c[24];

int main() {
	
	int i, j, n, r, check;
	
	scanf("%d", &n);
	
	check = n
	
	while(n >= 0) {
		
		for(i = 9; i > 1; i--) {
			r = n % i;
			if(r == 0) {
				n = n / i;
				c[i]++;
			}
		}
		
		if(i <= 1) {
			break;
		}
		
	}
	
	for(i = 2; i <= 9; ) {
		
		if(c[i] != 0) {
			c[i]--;
			printf("%d", i);
		}
		else {
			i++;
		}
		
	}
	
	if(r >= 8) {
		printf("-1");
	}
	
	return 0;
	
}
