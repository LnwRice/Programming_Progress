#include <stdio.h>

int arr[10000];

int main() {
	
	int i, j, k, n, d;
	
	scanf("%d", &n);
	for(i = 0; i < n; i++) {
		scanf("%d", &arr[i]);
	}
	
	for(i = 0; i < n; i++) {
		for(j = i; j < n; j++) {
			if(arr[i] > arr[j]) {
				d = arr[i];
				arr[i] = arr[j];
				arr[j] = d;
			}
		}
	}
	
	for(i = 0; i < n; i++) {
		printf("%d ", arr[i]);
	}
	
	return 0;
}
