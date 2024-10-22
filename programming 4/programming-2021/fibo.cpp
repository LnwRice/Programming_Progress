#include <stdio.h>

int a[120], count;

int f(int n) {
	count++;
	if(n <= 1) {
		return 1;
	}
	if(a[n] == 0) {
		a[n] = f(n - 1) + f(n - 2);
	}
	return a[n];
}

int main() {
	
	int b, i, j, c, tk;
	
	tk = 10;
	
	for(i = 10; i <= tk; i++) {
		for(j = 0; j < 100; j++) {
			a[j] = 0;
		}
		count = 0;
		b = f(i);
		printf("f(%d) = %d - %d\n", i, b, count);
	}
	
	a[0] = 1;
	a[1] = 1;
	
	printf("%d\n", a[1]);
	
	for(i = 2; i < tk; i++) {
		
		a[i] = a[i-1] + a[i-2];
		
		printf("%d\n", a[i]);
		
	}
	
}
