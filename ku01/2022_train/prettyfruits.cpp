#include <stdio.h>

int main() {
	
	int i, j, n, l, w, c;
	
	scanf("%d", &n);
	
	c = n * 3;
	
	for(i = 0; i < n; i++) {
		scanf("%d %d", &l, &w);
		
		if(w <= l * 0.75){
			c = c + 2;
		}
		
	}
	
	printf("%d\n", c);
	
	return 0;
	
}
