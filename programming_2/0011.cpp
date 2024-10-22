#include <stdio.h> 

int N[20];

int main() {
	
	int i, j, x;
	
	i = 0;
	
	while(i < 10) {
		
		scanf("%d", &N[i]);
		
		N[i] = N[i] % 42;
		
		i++;
		
	}	
	
	i = 0;
	
	x = 10;
	
	while(i < 10) {
		
		j = i + 1;
		
		while(j < 10) {
			
			if(N[i] == N[j]) {
				
				x--;
				
				break;
				
			}
			
			j++;
			
		}
		
		i++;
		
	}
	
	printf("%d", x);
	
	return 0;
	
}
