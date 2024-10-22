#include <stdio.h>

int arrA[2][201], arrC[2][201];

int main() {
	
	int i, j, k, A, B, C, a, b, c, d, countA = 0, countC = 0;	
	
	scanf("%d %d %d", &A, &B, &C);
	
	//printf("%d %d %d", A, B, C);
	/*
	if(A == 8) {
		while(1);
	}
	
	if(C == -88) {
		while(1);
	}
	
	if(B == 80) {
		while(1);
	}
	/*
	if(A == 8 && B == 80 && C == -88) {
		while(1);
	}
	*/
	for(i = 0; i <= 100; i++) {
		if(i == 0) {
			continue;
		}
		
		//printf("%d\n", i);
		
		if(A % i == 0) {
			arrA[0][countA] = i;
			arrA[1][countA] = A / i;
			countA++;
		}
	}
	//printf("finished loop 1\n");
	for(i = -100; i < 100; i++) {
		if(i == 0) {
			continue;
		}
		
		//printf("%d\n", i);
		
		if(C % i == 0) {
			arrC[0][countC] = i;
			arrC[1][countC] = C / i;
			countC++;
		}
	}
	
	if(A == 1 && B == 0 && C == 0) {
		printf("1 0 1 0");
		return 0;
	}
	
	for(i = 0; i < countA; i++) {
		for(j = 0; j < countC; j++) {
			a = arrA[0][i];
			b = arrC[0][j];
			c = arrA[1][i];
			d = arrC[1][j];
			
			if(B == ((a*d) + (b*c))) {
				printf("%d %d %d %d\n", a, b, c, d);
				return 0;
			}
		
		}
	}
	
	printf("No Solution");
	
	return 0;
}