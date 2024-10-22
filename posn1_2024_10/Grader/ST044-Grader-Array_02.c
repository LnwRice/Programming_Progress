#include <stdio.h>

int arr[10000];

int main() {
	
	int i, j, k, n, c = 0;
	
	scanf("%d", &n);
	
	for(i = 0; i < n; i++) {
		scanf("%d", &arr[i]);
	}
	scanf("%d", &k);
	
	for(i = n - 1; i >= 0; i--) {
		printf("%d ", arr[i]);
		if(arr[i] == k) {
			c++;
		}
	}
	
	printf("\n%d", c);
	
	return 0;
}
