#include <stdio.h>

int tmp[100001];

int run(int n) {
	if(n == 1) {
		return 1;
	}
	if(tmp[n-1] == 0) {
		tmp[n-1] = run(n-1);
	}
	return n + tmp[n-1];
}

int main() {
	
	int i, j, k, m, c;
	int n = 32000;
	
	tmp[n] = run(n);
	printf("%d", tmp[n]);
	
	return 0;
}

