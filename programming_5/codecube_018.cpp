#include <stdio.h>

long long arr[1000002], m = 2000000001, M = -2000000001;

int main() {
	
	int i, j, k, n, c;
	
	scanf("%d", &n);
	
	for(i = 0; i < n; i++) {
		scanf("%lld", &arr[i]);
		if(m > arr[i]) {
			m = arr[i];
		}
		if(M < arr[i]) {
			M = arr[i];
		}
	}
	
	printf("%lld\n%lld", M, m);
	
	return 0;
}