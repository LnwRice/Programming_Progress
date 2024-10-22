#include <stdio.h>
#include <stdlib.h>

int x[101], y[101];

int main() {
	
	int i, j, k, n;
	double M = -1, c;
	
	scanf("%d", &n);
	for(i = 0; i < n; i++) {
		scanf("%d %d", &x[i], &y[i]);
	}
	
	for(i = 0; i < n; i++) {
		for(j = i + 1; j < n; j++) {
			for(k = j + 1; k < n; k++) {
				c = abs(x[i]*y[j] + x[j]*y[k] + x[k]*y[i] - y[i]*x[j] - y[j]*x[k] - y[k]*x[i])/2.0;
				if(M < c) {
					M = c;
				}
			}
		}
	}
	
	printf("%.3lf", M);
	
	return 0;
}
