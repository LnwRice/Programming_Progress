#include <stdio.h>

int H[200000];

int A[200000];

int x[200000];

int main() {
	
	int N, i, L, j, M;
	
	scanf("%d %d", &N, &L);
	
	x[1] = 0;
	
	i = 1;
	
	while(i <= N) {
		
		scanf("%d", &H[i]);
		
		i++;
		
	}
	
	i = 1;
	
	while(i <= L) {
		
		scanf("%d", &A[i]);
		
		i++;
		
	}
	
	i = 1;
	
	j = 1;
	
	M = 0;
	
	while(i <= N) {
		
		if(M < H[i]) {
			
			x[i] = 0;
			 
			if(A[j] == i) { 
			
				j++;
			
			}
			
		}
		else {
		
			if(A[j] == i) { 
			
				x[i] = (M - H[i]) + 1;
			
				j++;
			
			}
			else {
				
				x[i] = (M - H[i]);
				
			}
			
		}
		
		if(H[i] > M) {
			
			M = H[i];
			
		}
		
		i++;
		
	}
	
	i = 1;
	
	while(i <= L) {
		
		printf("%d\n", x[A[i]]);
		
		i++;
		
	}

	return 0;
	
}

