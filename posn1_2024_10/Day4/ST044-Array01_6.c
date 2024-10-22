#include <stdio.h>

int arr[20], reverse[20];

int main() {
	
	int i, j, k, n = 10;
	
	for(i = 0, j = n - 1; i < n; i++, j--) {
		scanf("%d", &arr[i]);
		if(arr[i] < 0 || arr[i] > 100) {
			printf("Invalid input\n");
			return 0;
		}
		reverse[j] = arr[i];
	}
	
	for(i = 0; i < n; i++) {
		printf("%d ", reverse[i]);
	}
	
	return 0;
}
