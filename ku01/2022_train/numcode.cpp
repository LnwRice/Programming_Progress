#include <stdio.h>

int x[1200], y[1200], z[1200];

int main() {
	
	int i, j, k, n, t;
	
	scanf("%d %d", &n, &t);
	
	z[0] = n;
	y[0] = n;
	
	if(t == 2) {
		
		for(i = 1; i <= n; i++) {
			scanf("%d", &z[i]);
		}
		
		y[1] = z[1];
		
		for(i = 2; i <= n; i++) {
		
			if(y[i - 1] * 2 + y[i - 1] - 1 == z[i] || y[i - 1] * 2 + y[i - 1] + 1 == z[i]) {
				y[i] = y[i - 1] + 1;
			} else {
				y[i] = y[i - 1] - 1;
			}
			
			//printf("i = %d %d %d %d\n", i, z[i], z[i - 1], y[i]);
			
		}
	}
	else {
		
		for(i = 1; i <= n; i++) {
			scanf("%d", &y[i]);
		}
		
	}
	for(i = 0; i < n; i++) {
		
		if(y[i + 1] > y[i]) {
			
			x[i + 1] = 1;
			
		}
		else {
			x[i + 1] = 0;
		}
		
	}
	
	for(i = 1; i <= n; i++) {
		
		printf("%d\n", x[i]);
		
	}
	
	return 0;
	
}
