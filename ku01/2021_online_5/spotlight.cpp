#include <stdio.h>

int a[120][12];

bool debug = true;

int main() {
	
	int n, i, j, b, c;
	
	scanf("%d", &n);
	
	for(i = 0; i < n; i++) {
		scanf("%d", &a[i][0]);
		scanf("%d", &a[i][1]);
	}
	
	for(i = 0; i < n; i++) {
		
		for(j = i + 1; j < n; j++) {
			
			if(a[i][0] > a[j][0]) {
				
				b = a[i][0];
				c = a[i][1];
				
				a[i][0] = a[j][0];
				a[i][1] = a[j][1];
				
				a[j][0] = b;
				a[j][1] = c;
				
			}
			
		}
		
	}
	
	if(debug) {
		
		printf("\n");
		
		for(i = 0; i < n; i++) {
			printf("%d", a[i][0]);
			printf(" ");
			printf("%d", a[i][1]);
			printf("\n");
		}
		
	}
	
	for(i = 0; i < n; i++) {
		
		
		
	}
	
	return 0;
	
}
