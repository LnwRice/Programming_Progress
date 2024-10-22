#include <stdio.h>

int L[20000], X[20000];

int main() {
	
	int N, i, M, j;
	
	scanf("%d", &N);
	
	M = -1000000;
	
	j = 1;
	
	for(i = 1; i <= N; i++) {
		
		scanf("%d", &L[i]);
		
		if(L[i] > M) {
			
			M = L[i];
			
		}
		
	}
	
	for(i = 1; i <= N; i++) {
		
		if(L[i] == M) {
			
			X[j] = i;
			
			j++;
			
		}
		
	}

	for(i = 1; X[i] != 0; i++) {
		
		printf("%d", X[i]);
		
		printf(" ");
		
	}
	
	return 0;
	
}
