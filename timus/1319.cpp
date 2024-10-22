#include <stdio.h>

int t[240][240], c, w;

int main() {
	
	int i, j, k, n, x, y;
	
	scanf("%d", &n);
	
	c = 1;
	
	//j = n - 1
	// 0, 2 || 0, 1 || 1, 2 || 0 0 || 1 1 || 2 2
	// 0, n || 0, n - 1 || 0 + 1, n
	for(i = 0; i < n; i++) {
		
		w++;
		
		x = 0;
		y = n - w;
		
		for(j = 0; j < w; j++) {
			
			//printf("%d\n", j);
			
			t[x][y] = c;
			//printf("%d %d\n", x, y);
			
			c++;
			
			x++;
			y++;
			
		}
	
	}
	
	w = n;
	// w--;
	// x = 1; x++, y = 0; y--
	// 1, 0 || 2, 1   |   2, 0
	
	for(i = 0; i < n; i++) {
		
		w--;
		
		x = i + 1;
		y = 0;
		
		for(j = 0; j < w; j++) {
			
			//printf("%d\n", j);
			
			t[x][y] = c;
			//printf("%d %d\n", x, y);
			
			c++;
			
			x++;
			y++;
			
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
