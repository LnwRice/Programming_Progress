#include <stdio.h>

int arr[1000][1000];

int main() {
	
	int i, j, k, n, m, l, c, a = 0;
	double f, e;
	
	scanf("%d %d %d %d %d", &n, &m, &l, &k, &c);
	
	f = 1.0 * l * k * c;
	
	for(i = 0; i < n; i++) {
		for(j = 0; j < m; j++) {
			scanf("%d", &arr[i][j]);
			f += arr[i][j];
		}
	}
	
	a = f / c;
	e = 1.0 * f / c;
	
	if(e > a) {
		a++;
	}
	
	printf("%d", a);
	
	return 0;
}