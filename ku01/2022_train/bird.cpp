#include <stdio.h>
#include <math.h>

int t[2400];

int main() {
	
	int i, j, n, c;
	
	scanf("%d", &n);
	
	c = 0;
	
	for(i = 1; i <= n; i++) {
		scanf("%d", &t[i]);
	}
	
	for(i = 1; i <= n; i++) {
		if(t[i] > t[i-1] && t[i] > t[i+1]) {
			c++;
		}
	}
	
	printf("%d\n", c);
	
	return 0;
	
}
