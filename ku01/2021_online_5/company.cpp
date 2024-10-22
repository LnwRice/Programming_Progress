#include <stdio.h>

int a[120000];

bool debug = true;

int main() {
	
	int n, i, j, s, x, y, count, z;
	
	scanf("%d", &n);
	
	for(i = 1; i <= n; i++) {
		
		scanf("%d", &s);
		
		for(j = 0; j < s; j++) {
			
			scanf("%d", &x);
			scanf("%d", &y);
			
			if(y > 50) {
				a[i] = x;
			}
			
		}
		
	}
	
	for(i = 1; i <= n; i++) {
		
		if(a[i] == 0) {
			continue;
		}
		
		count = 1;
		
		z = a[i];
		
		while(true) {
			
			if(a[z] == 0) {
				
				break;
			}
			
		}
		
	}
	
	return 0;
	
}
