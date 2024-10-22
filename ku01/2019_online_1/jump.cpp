#include <stdio.h>

int main() {
	
	int i, N, x, j, k;
	
	char L[200];

	x = 0;
	
	scanf("%d", &N);
	
	scanf("%s", L);
	
	j = N/2;
		
	k = (N/2) + 1;
	
	while(k <= N) {
		
		if(N%2 == 1 && L[k] == '#') {
			
			printf("%d", k);
			
			break;
			
		}
		
		if(N%2 == 1 && L[k] == '#') {
			
			printf("%d", k);
			
			break;
			
		}
		
		k++;
			
	}
	
	while(j >= 1) {
		
		if(N%2 == 0 && L[j] == '#') {
			
			i = N - j;
			
			printf("%d", i);
			
			break;
			
		}
		
		j--;
		
	}
	
	return 0;
	
}
