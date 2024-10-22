#include <stdio.h>

int main() {
	
	int i, j, k, l, n, m, y, cal, c;
	
	scanf("%d %d %d", &n, &m, &y);
	
	c = 0;
	for(i = 1; i <= m-1; i++) {
		cal = 1;
		for(j = 0; j < n; j++) {
			cal = cal*i;
			//printf("j = %d, cal = %d\n", j+1, cal);
			cal = cal % m;
			//printf("cal = %d\n", cal);
		}
		if(cal == y) {
			printf("%d ", i);
			c++;
		}
	}
	
	if(c == 0) {
		printf("-1");
	}
	
	return 0;
}
