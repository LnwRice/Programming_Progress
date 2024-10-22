#include <stdio.h>

int a[32][32], d[32][4], l[32];

bool debug = false;

int main() {
	
	int i, j, n, min, max, b, x, max2, min2;
	
	min = 1200000;

	max = -1200000;
	
	scanf("%d", &n);
	
	scanf("%d", &b);
	
	for(i = 0; i < n; i++) {
		
		for(j = 0; j < n; j++) {
			
			scanf("%d", &a[i][j]);
			
		}
		
	}
	
	for(i = 0; i < n; i++) {	
		min2 = 1200000;
		max2 = -1200000;
		
		for(j = 0; j < n; j++) {
			if(a[i][j] > max2) {
				d[i][1] = a[i][j];
				max2 = a[i][j];
			}
			
			if(a[i][j] > max) {
				max = a[i][j];
			}
			
			if(a[i][j] < min2) {
				d[i][0] = a[i][j];
				min2 = a[i][j];
			}
			
			if(a[i][j] < min) {
				min = a[i][j];
			}
		}
	}
	
	if(debug) {
		getchar();
		
		for(i = 0; i < n; i++) {
			for(j = 0; j < 2; j++) {
				printf("%d", d[i][j]);
				printf(" ");
			}	
			printf("\n");
		}
	}
	
	max = -1200000;
	
	for(i = 0; i < n; i++) {
		for(j = 0; j < n; j++) {
			if(i == j) {
				x = d[i][1] - d[i][0];
				if(max < x) {
					max = x;
				}
			}
			else {
				x = (d[j][1] + b) - (d[i][0] - b);
				if(max < x) {
					max = x;
				}
			}
		}	
	}
	
	printf("%d", max);
	
	return 0;
	
}
