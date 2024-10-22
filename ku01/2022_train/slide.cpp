#include <stdio.h>
#include <math.h>

int t[1200];

int main() {
	
	int i, j, k, n, c;
	
	scanf("%d", &n);
	c = 0;
	
	for(i = 1; i <= n; i++) {
		scanf("%d", &t[i]);
	}
	
	for(i = 1; i <= n; i++) {
		for(j = i + 1; j <= n; j++) {
			if(t[i] < t[j]) {
				c++;
			}
		}
	}
	
	printf("%d", c);
	
	return 0;
	
}
