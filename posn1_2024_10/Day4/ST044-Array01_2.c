#include <stdio.h>

int arr[20];

int main() {
	
	int i, j, k, n = 10;
	
	for(i = 0; i < n; i++) {
		scanf("%d", &arr[i]);
		if(arr[i] < 0 || arr[i] > 100) {
			printf("Invalid input\n");
			return 0;
		}
	}
	
	for(i = n-1; i >= 0; i--) {
		printf("%d ", arr[i]);
	}
	
	return 0;
}
