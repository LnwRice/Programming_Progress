#include <stdio.h>

int a[12];

int main() {
	
	int i, j, b, c, d;
	
	b = 0;
	
	for(i = 0; i < 9; i++) {
		
		scanf("%d", &a[i]);
	
		b = b + a[i];
		
	}
	
	b = b - 100;
	
	c = 0;
	
	for(i = 0; i < 9; i++) {
		
		for(j = i + 1; j < 9; j++) {
			
			if(a[i] + a[j] == b) {
				
				a[i] = 0;
				a[j] = 0;
				
				c = 1;
				
				break;
				
			}
			
		}
		
		if(c == 1) {
				
				break;
				
		}
		
	}
	
	for(i = 0; i < 9; i++) {
		
		if(a[i] != 0) {
			printf("%d\n", a[i]);
		}
		
	}
	
	return 0;
	
}
