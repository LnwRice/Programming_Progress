#include <stdio.h>
#include <math.h>

char t[1200][600];

int main() {
	
	int i, j, n, c, p, np;	
	
	scanf("%d", &n);
	
	p = 1;
	c = 0;
	
	for(i = 1; i <= n; i++) {
		scanf("%s", t[i]);
		np = 0;
		if(t[i][0] == 'A' || t[i][0] == 'P' || t[i][0] == 'O' || t[i][0] == 'R') {
			np = 1;
		} else if(t[i][0] == 'B' || t[i][0] == 'M' || t[i][0] == 'S') {
			np = 2;
		} else {
			np = 3;
		}
	
		c = c + (abs(p - np));
		p = np;
	
	}
	
	printf("%d", c);
	
	return 0;
	
}
