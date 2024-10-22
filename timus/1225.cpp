#include <stdio.h>

long long t[120];

int main() {
	
	int i, j, k, n, c;
	
	scanf("%d", &n);
	
	t[1] = 2;
	
	for(i = 2; i <= 45; i++) {
		t[i] = t[i-1] + t[i-2];
		//printf("%d\n", t[i]);
	}
	
	printf("%lld\n", t[n]);
	
	return 0;
	
}
