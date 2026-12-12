#include <stdio.h>

int t[200][200];

int main () {
	
	int i, j, n, c, x, y;
	
	scanf("%d", &n);
	
	c = 1;
	
	for(i = 0; i < n; i++) {
		x = i;
		y = 0;
		
		for(j = 0; j <= i; j++) {
			
			t[0 + y][n - 1 - x] = c;
			c++;
			
			x--;
			y++;
			
			if(y <= 0) {
				break;
			}
			
		}
		
	}
	
	c = n*n;
	
	for(i = 0; i < n; i++) {
		y = i;
		x = 0;
		
		for(j = 0; j <= i; j++) {
			
			t[n - 1 - x][0 + y] = c;
			c--;
			
			y--;
			x++;
			
			if(x <= 0) {
				break;
			}
			
		}
		
	}
	
	for(i = 0; i < n; i++) {
		
		for(j = 0; j < n; j++) {
			
			printf("%d ", t[i][j]);
			
		}
		
		printf("\n");
		
	}
	
	return 0;
	
}
