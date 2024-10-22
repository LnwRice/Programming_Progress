#include <stdio.h>

int arr[60001], sum;

int main() {
	
	int i, j, k, n, M = 0;
	scanf("%d", &n);
	for(i = 0; i < n; i++) {
		scanf("%d", &arr[i]);
		sum += arr[i];
		if(sum < 0) {
			sum = 0;
		}
		if(M < sum) {
			M = sum;
		}
	}
	
	printf("%d", M);
	
	return 0;
}
