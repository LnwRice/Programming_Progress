#include <stdio.h>

int c;
int pattern[8][2] = {{-2, -1}, {-2, 1}, {2, -1}, {2, 1}};

int is_out_board(int x, int y) {
	if(x < 1 || y < 1 || x > 8 || y > 8) {
		return 1;
	}
	return 0;
}

int main() {
	
	int n, i, j, x, y;
	
	char a[3];
	
	/*
	for(i = 0; i < 4; i++) {
		printf("%d %d\n", pattern[i][0], pattern[i][1]);
	}
	
	return 0;
	/**/
	
	scanf("%d", &n);
	
	for(i = 1; i <= n; i++) {
		
		scanf("%s", &a);
		
		//printf("%d %d\n", a[0], a[1]);
		// a1 = 97 49, h8 = 104 56
		
		a[0] = a[0] - 96;
		a[1] = a[1] - 48;
		
		//printf("%d %d\n", a[0], a[1]);
		
		c = 8;
		
		x = a[0] - 2;
		y = a[1] - 1;
		if(is_out_board(x, y)) {
			c--;
		}
		/*
		if(x < 1 || y < 1 || x > 8 || y > 8) {
			c--;
		}
		/**/
		
		x = a[0] - 2;
		y = a[1] + 1;
		if(x < 1 || y < 1 || x > 8 || y > 8) {
			c--;
		}
		
		x = a[0] + 2;
		y = a[1] - 1;
		if(x < 1 || y < 1 || x > 8 || y > 8) {
			c--;
		}
		
		x = a[0] + 2;
		y = a[1] + 1;
		if(x < 1 || y < 1 || x > 8 || y > 8) {
			c--;
		}
		x = a[0] - 1;
		y = a[1] - 2;
		if(x < 1 || y < 1 || x > 8 || y > 8) {
			c--;
		}
		
		x = a[0] - 1;
		y = a[1] + 2;
		if(x < 1 || y < 1 || x > 8 || y > 8) {
			c--;
		}
		
		x = a[0] + 1;
		y = a[1] - 2;
		if(x < 1 || y < 1 || x > 8 || y > 8) {
			c--;
		}
		
		x = a[0] + 1;
		y = a[1] + 2;
		if(x < 1 || y < 1 || x > 8 || y > 8) {
			c--;
		}
		
		printf("%d\n", c);
		
	}
	/*
	for(i = 1; i <= n; i++) {
		printf("%d\n", c[i]);
	}
	/**/
	/*
	x - 2, x + 2, x - 1, x + 1
	y - 2, y + 2, y - 1, y + 1
	/**/
	return 0;
	
}
