#include <stdio.h>

int a[1200];

int main () {
	
	int i, j, n, k, k2;
	
	scanf("%d %d", &n, &k);
	
	k2 = 0;

	for(i = 2; i <= n; i++) {
		
		if(a[i] == 0) {
			
			for(j = i; j <= n; j++) {
				
				if(j % i == 0 && a[j] == 0) {
					
					a[j]++;
					k2++;
					
				}
				
				if(k == k2) {
					break;
				}
					
			}
			
		}
		
		if(k == k2) {
			break;
		}
		
	}
	
	printf("%d", j);
	
	return 0;
	
}
