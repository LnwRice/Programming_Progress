#include <stdio.h> 

int a[10][1001], b[1001];

int main() {
	
	int n, i, j, x;
	
	scanf("%d", &n);
	
	x = 0;
	
	for(i = 1; i <= n; i++) {
		
		scanf("%d", &a[i][1]);
		scanf("%d", &a[i][2]);
		scanf("%d", &a[i][3]);
		scanf("%d", &a[i][4]);
		
	}
	
	for(i = n; i > 0; i--) {
		
		if(a[i][1] == 0) {
			
			a[i][1] = 1;
			
			a[i][2] = b[a[i][2]];
			
		}
			
		if(a[i][3] == 0) {
			
			a[i][3] = 1;
			
			a[i][4] = b[a[i][4]];
			
		}
		
		if(a[i][2] != a[i][4]) {
				
			if(a[i][2] > a[i][4]) {
				x = x + (a[i][2] - a[i][4]);	
				b[i] = a[i][2]*2;
			}
			else if(a[i][4] > a[i][2]) {
				x = x + (a[i][4] - a[i][2]);
				b[i] = a[i][4]*2;
			}
				
		}
		else {
			b[i] = a[i][2]*2;
		}
		
	}
	
	printf("%d\n", x);
	
	return 0;
	
}
