#include <stdio.h>

int L[20];

int main() {
	
	int N, i, max, sum, j;
	
	scanf("%d", &N);
	
	max = -1;
	
	for(i = 1; i <= N; i++) {
		
		scanf("%d", &L[i]);
		
		if(max < L[i]) {
			
			max = L[i];
			
		}
		
	}
	
	i--;
	
	sum = 0;
	
	for(j = 1; j <= N; j++) {
			
			sum = (L[j] * 2) + sum;
		
	}
	
	sum = sum - max;
	
	printf("%d", sum);
	
	return 0;
	
} 
