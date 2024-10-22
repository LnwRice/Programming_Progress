#include <stdio.h>

int tmp[10000];

int run(int n) {
	if(n == 1) {
		return 1;
	}
	return n * run(n-1);
}

int main() {
	
	int n;
	
	scanf("%d", &n);
	printf("%d", run(n));
	
	return 0;
}
