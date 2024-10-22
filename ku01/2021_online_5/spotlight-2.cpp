#include <stdio.h>

int a[120][12], b[720], x;

bool debug = true;

int main() {
	
	int n, i, j, max;
	
	scanf("%d", &n);
	
	for(i = 0; i < n; i++) {
		scanf("%d", &a[i][0]);
		scanf("%d", &a[i][1]);
	}
	
	for(i = 0; i < n; i++) {
		
		if(a[i][0] > a[i][1]) {
			
			for(j = a[i][0] + 1; j < 360; j++) {
				b[j] = 1;
			}
			
			for(j = 0; j <= a[i][1]; j++) {
				b[j] = 1;
			}
			
		}
		else {
			for(j = a[i][0] + 1; j <= a[i][1]; j++) {
				b[j] = 1;
			}
		}
	}

	for(i = 0; i < 360; i++) {
		if(b[i] == 1) {
			b[i + 360] = 1;
		}
	}
	
	max = -1;
	
	x = 0;
	
	for(i = 0; i < 720; i++) {
		
		if(b[i] == 1) {
			x++;
		}
		
		if(b[i] == 0) {
			x = 0;
		}
		
		if(max < x) {
			max = x;
		}
		
	}
	
	if(max > 360) {
		max = 360;
	}
	
	printf("%d\n", max);
	
	return 0;
	
}
