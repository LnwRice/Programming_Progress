#include <stdio.h>

char str[201];

int main() {
	
	int i, j, k, m, n, c, a, leng, M, Mi;
	
	scanf("%s", str);
	
	leng = 0;
	for(i = 0; str[i] != 0; i++) {
		leng++;
	}
	
	//a-z = 97-122
	//A-Z = 65-90
	//printf("%d %d", str[0], str[1]);
	
	M = 0;
	Mi = 0;
	for(i = 0; i <= leng - 6; i++) {
		//printf("%d ", i);
		
		c = 0;
		if(str[i] < 92) {
			c++;
		}
		for(j = 1; j <= 5; j++) {
			if(str[i+j] > 92) {
				c++;
			}
		}
		
		if(str[i] == 's' || str[i] == 'S') {
			c++;
		}
		if(str[i+1] == 'a' || str[i] == 'A') {
			c++;
		}
		if(str[i+2] == 'n' || str[i] == 'N') {
			c++;
		}
		if(str[i+3] == 'd' || str[i] == 'D') {
			c++;
		}
		if(str[i+4] == 'r' || str[i] == 'R') {
			c++;
		}
		if(str[i+5] == 'o' || str[i] == 'O') {
			c++;
		}
		
		if(M < c) {
			M = c;
			Mi = i;
		}
		
	}
	
	//a-z = 97-122
	//A-Z = 65-90
	a = 0;
	if(str[Mi] != 'S') {
		if(str[Mi] == 's' || str[Mi] < 92) {
			a += 5;
		}
		else {
			a += 10;
		}
	}
	
	if(str[Mi+1] != 'a') {
		if(str[Mi+1] == 'A' || str[Mi+1] > 92) {
			a += 5;
		}
		else {
			a += 10;
		}
	}
	
	if(str[Mi+2] != 'n') {
		if(str[Mi+2] == 'N' || str[Mi+2] > 92) {
			a += 5;
		}
		else {
			a += 10;
		}
	}
	
	if(str[Mi+3] != 'd') {
		if(str[Mi+3] == 'D' || str[Mi+3] > 92) {
			a += 5;
		}
		else {
			a += 10;
		}
	}
	
	if(str[Mi+4] != 'r') {
		if(str[Mi+4] == 'R' || str[Mi+4] > 92) {
			a += 5;
		}
		else {
			a += 10;
		}
	}
	
	if(str[Mi+5] != 'o') {
		if(str[Mi+5] == 'O' || str[Mi+5] > 92) {
			a += 5;
		}
		else {
			a += 10;
		}
	}
	
	printf("%d\n", a);
	
	return 0;
}
