#include <stdio.h>

int t[1200], c[1200];

int main() {
	
	int n, s, i, j, k, count, p;
	
	scanf("%d %d", &n, &s);
	
	count = 1;
	
	for(i = 1; i <= n; i++) {
		scanf("%d", &t[i]);
	}
	
	p = s;
	while(t[p] != 0) {
		c[p]++;
		p = t[p];
		if(c[p] > 0) {
			break;
		}
		count++;
		//printf("%d\n", p);
	}
	
	printf("%d\n", count);
	
	return 0;
	
}
