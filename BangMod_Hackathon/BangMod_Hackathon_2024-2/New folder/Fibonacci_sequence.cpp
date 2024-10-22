#include <stdio.h>

int main() {
	
	int i, j, k, m, n, c;
	long long a = 0, old_a;
	
	scanf("%d", &n);
	
	if(n < 1) {
		printf("ERROR");
		return 0;
	}
	
	printf("0 ");
	for(i = 1; i < n && i < 3; i++) {
		printf("1 ");
	}
	old_a = 1;
	a = 2;
	for(i = 3; i < n; i++) {
		printf("%lld", a);
		if(i < n - 1) {
			printf(" ");
		}
		a += old_a;
		old_a = a - old_a;
	}
	
	return 0;
}
