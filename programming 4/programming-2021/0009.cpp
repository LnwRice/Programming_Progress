#include <stdio.h>

int main() {
	
	int A, B, C, d, i;
	
	char e[10];
	
	scanf("%d %d %d", &A, &B, &C);
	//
	if(B > C) {
		d = B;
		B = C;
		C = d;
	}
	// 
	if(A > C) {
		d = A;
		A = C;
		C = d;
	}
	//
	if(A > B) {
		d = A;
		A = B;
		B = d;
	}
	//
	
	scanf("%s", e);
	
	for(i = 0; i < 3; i++) {
		
		if(e[i] == 'A') {
			printf("%d ", A);
		}
	
		if(e[i] == 'B') {
			printf("%d ", B);
		}
	
		if(e[i] == 'C') {
			printf("%d ", C);
		}
		
	}
	
	return 0;
	
}
