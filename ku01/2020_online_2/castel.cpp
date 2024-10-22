#include <stdio.h>

int main() {
	
	int N, i, j, k;
	
	scanf("%d", &N);
	
	i = 1;
	
	j = 0;
	
	k = 0;
	
	while(i <= N) {
		
		if(N <= i * i) {
			
			if(N % 2 != (i * i) % 2) {
				
				j--;
				
			}
			
			break;
			
		}
		
		i++;
		
		j = j + 2;
		
	}
	
	printf("%d\n", j);
	
	return 0;
	
}

