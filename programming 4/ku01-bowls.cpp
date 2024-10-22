#include <stdio.h>

int a[100001], b[400];

int main() {
	
	int N, i, M;
	
	scanf("%d", &N);
	
	M = -100000;
	
	for(i = 0; i < N; i++) {
		
		scanf("%d", &a[i]);
		
	}
	
	for(i = 0; i < N; i++) {
		
		b[a[i]] = b[a[i]] + 1;
		
	}
	
	for(i = 0; i < 400; i++) {
		
		if(b[i] > M) {
			
			M = b[i];
			
		}
		
	}
	
	printf("%d\n", M);
	
	return 0;
	
}
