#include <stdio.h>
#include <math.h>

int x[101], y[101];

int main() {
	
	int i, j, k, l, n;
	double c, M;
	
	scanf("%d", &n);
	
	for(i = 0; i < n; i++) {
		scanf("%d %d", &x[i], &y[i]);
	}
	
	M = 0;
	for(i = 0; i < n; i++) {
		for(j = 0; j < n; j++) {
			for(k = 0; k < n; k++) {
				c = abs(1.0*(x[i] * y[j]) + (x[j] * y[k]) + (x[k] * y[i]) - (y[i] * x[j]) - (y[j] * x[k]) - (y[k] * x[i])) / 2;
				if(c > M) {
					M = c;
				}
			}
		}
	}
	
	printf("%.3lf", M);
	
	return 0;
}