#include <stdio.h>

int main() {
	
	int n, a, b, c, i, j;
	
	scanf("%d", &n);
	
	c = 0;
	for(i = 0; i < n; i++) {
		
		scanf("%d %d", &a, &b);
		
		if(a <= 400) {
			if(b >= 150 && b <= 200) {
				c++;
			}
		}
		
	}
	
	printf("%d", c);
	
	return 0;
	
}
