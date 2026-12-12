#include <stdio.h>

void draw_x(int j) {
	int i;

	i = j;
	
	while(i >= 1) {
			
		printf("*");
			
		i--;
		
	}
}

void draw_space(int y) {
	
	int x;
	
	x = y-1;
	
	while(x >= 1) {
			
			printf(" ");
			
			x--;
			
		}
	
}

int main() {
	
	int n, j, y;
	
	scanf("%d", &n);
	
	y = n;
	
	j = 1;
	
	while(y >= 1) {
	
		draw_space(y);	
		
		y--;
		
		draw_x(j);
		
		j = j+2;
		
		printf("\n");
		
	}
	
	y = 2;
	
	j = n+n-3;
	
	while(j >= 1) {
		
		draw_space(y);
		
		y++;
	
		draw_x(j);
		
		j = j-2;
		
		printf("\n");
		
	}
	
	return 0;
	
}
