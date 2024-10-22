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
	
	scanf("%d %d", &y, &m);
	c = 4;
	
	for(i = 1970; i <= y; i++) {
		if(i == y && m == 1) {
			break;
		}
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
	if(leap_year && m == 2) {
		month[1]++;
	}
	//printf("%d, %d\n", c, month[m-1] + c);
	for(i = 0; i < month[m-1] + c; i++) {
		if(i < c) {
			printf("   ");
		}
		else {
			printf("%2d ", i - c + 1);
		}
		if(i > 0 && (i + 1) % 7 == 0) {
			printf("\n");
		}
	}
	
	return 0;
}
