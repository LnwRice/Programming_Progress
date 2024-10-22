#include <stdio.h>

int l[10];

int main() {
	
	int N, i, a, b, c;
	
	scanf("%d", &N);
	
	for(i = 1; i <= 9; i++) {
		
		l[i] = i;
		
	}
	
	for(a = 1; a <= N; a++) {
		
		if(N < 1) {
			break;
		}
		
		printf("%d", a);
		
		for(b = 2; b <= N; b++) {
			
			if(N < 2) {
				break;
			}
			
			printf("%d", b);
			
			for(c = 3; c <= N; c++) {
				
				if(N < 3) {
					break;
				}
				
				printf("%d", c);
				
				printf("\n");
						
			}
			
		}
		
	}
	
	return 0;
	
} 
