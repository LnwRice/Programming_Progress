#include <stdio.h>

long long tmp[10000];

long long run(int n) {
	if(n == 1) {
		return 1;
	}
	if(tmp[n - 1] == 0) {
		tmp[n-1] = run(n - 1);
	}
	return n * tmp[n-1];
}

int main() {
	
	int n;
	
	scanf("%d", &n);
	printf("%lld", run(n));
	
	return 0;
}


