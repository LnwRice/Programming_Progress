#include <stdio.h>

int N[20];

int main() {
	
	int x, i, j, k;
	
	i = 0;
	
	x = 0;
	
	while(i < 9) {
		
		scanf("%d", &N[i]);
		
		x = x + N[i];
		
		i++;
		
	}
	
	x = x - 100;
	
	i = 0;
	
	while(i < 9) {
		
		j = i + 1;
		
		while(j < 9) {
			
			if(N[i] + N[j] == x) {
				
				k = 0;
				
				while(k < 9) {
					
					if(N[k] != N[i] && N[k] != N[j]) {
						
						printf("%d\n", N[k]);
						
					}
					
					k++;
					
				}
				
			}
			
			j++;
			
		}
		
		i++;
		
	}
	
	return 0;
	
}
