#include <stdio.h>
#include <math.h>

char A[2000];

int main() {
	
	int N, i;
	
	scanf("%d", &N);
	
	for(i = 1; i <= N; i++) {
		
		scanf("%s", A);
		
		if(A[i] == 2 || A[i] % 2 != 0) {
			
			printf("T\n");
			
		}
		else if(A[i] != 2 || A[i] % 2 == 0) {
			
			printf("F\n");
			
		}
		
	}
	
	return 0;
	
}
