#include <stdio.h>

int month[12] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};

int leap_year(int y) {
	if(y % 4 == 0) {
		if(y % 400 == 0) {
			return 1;
		}
		else if(y % 100 == 0) {
			return 0;
		}
		else {
			return 1;
		}
	}
	return 0;
}

int main() {
	
	int i, j, k, n, m, d, y, c;
	
	scanf("%d %d %d", &y, &m, &d);
	c = 4;
	
	for(i = 1970; i <= y; i++) {
		for(j = 0; j < 12; j++) {
			c += month[j];
			if(leap_year && j == 1) {
				c++;
			}
			c %= 7;
			if(i == y && j == m - 2) {
				break;
			}
		}
		
	}
	c += d;
	c %= 7;
	printf("%d", c);
	
	return 0;
}
