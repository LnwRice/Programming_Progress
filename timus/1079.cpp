#include <stdio.h>

int a[100001];

int main() {
	
	int i, j, k, c, M;
	
	a[0] = 0;
	a[1] = 1;
	
	for(i = 2; i < 100000; i++) {
		if(i % 2 == 0) {
			a[i] = a[i/2];
		}
		else {
			a[i] = a[(i - 1) / 2] + a[((i - 1) / 2) + 1];
		}
	}
	
	for(i = 0; i < 10; i++) {
		scanf("%d", &c);
		if(c == 0) {
			return 0;
		}
		/*
		if(c % 2 == 1) {
			printf("%d\n", a[c]);
		}
		else {
			printf("%d\n", a[c - 1]);
		}
		*/
		M = 0;
		for(j = 1; j <= c; j += 2) {
			if(M < a[j]) {
				M = a[j];
			}
		}
		printf("%d\n", M);
	}
	
	return 0;
}