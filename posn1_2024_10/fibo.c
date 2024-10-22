#include <stdio.h>

long long fibo[100000];

void fib(int n) {
	
	//printf("%lld ", fibo[n]);
	
	if(n == 0) {
		fibo[n] = 0;
		return;
	}
	if(n == 1 || n == 2) {
		fibo[n] = 1;
		return;
	}
	if(fibo[n-1] == 0) {
		fib(n-1);
	}
	if(fibo[n-2] == 0) {
		fib(n-2);
	}
	fibo[n] = fibo[n-1] + fibo[n-2];
	
}

int main() {
	
	int i, j, k, n;
	
	scanf("%d", &n);
	
	fib(n);
	
	for(i = 0; i <= n; i++) {
		printf("%lld\n", fibo[i]);
	}
	
	return 0;
}
