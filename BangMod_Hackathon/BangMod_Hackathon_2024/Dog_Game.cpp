#include <stdio.h>

int m[102], d[102];
double dm[102];

int main() {
	
	int i, j, k, l, n, c, a, M, sum_d;
	
	scanf("%d", &n);
	
	M = 0;
	for(i = 0; i < n; i++) {
		scanf("%d", &m[i]);
		scanf("%d", &d[i]);
		dm[i] = d[i] * 1.0 / m[i];
	}
	
	scanf("%d", &k);
	
	a = 0;
	sum_d = 0;
	for(i = 0; a < k; i++) {
		a = a + m[i];
		sum_d = sum_d + d[i];
	}
	
	printf("%d", sum_d);
	
	
	return 0;
}
