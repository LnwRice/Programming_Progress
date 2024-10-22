#include <stdio.h>

int run(int n) {
	if(n == 1) {
		return 1;
	}
	return n + run(n-1);
}

int main() {
	
	int i, j, k, m, c;
	int n = 32000;
	
	printf("%d", run(n));
	
	return 0;
}

