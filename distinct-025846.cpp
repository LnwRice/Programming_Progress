#include <stdio.h>

int t[124], check[120000];

int main() {
	
	int i, j, n, c, a;
	
	scanf("%d", &n);
	
	a = 0;
	
	for(i = 0; i < n; i++) {
		scanf("%d", &t[i]);
	}
	
	for(i = 0; i < n; i++) {
		
		c = 0;
		
		for(j = i; j < n; j++) {
			
			c = c + t[j];
			
			if(check[c] == 0) {
				check[c]++;
				a++;
			}
			
		}
		
	}
	
	printf("%d\n", a);
	
	return 0;
	
}