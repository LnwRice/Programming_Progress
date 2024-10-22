#include <stdio.h>

int arr[100000];

void swap(int* a, int* b) {
	int c = *a;
	*a = *b;
	*b = c;
}

int main() {
	
	int i, j, k, n;
	
	scanf("%d", &n);
	
	for(i = 0; i < n; i++) {
		scanf("%d", &arr[i]);
	}
	for(i = 0; i < n; i += 2) {
		for(j = i + 2; j < n; j += 2) {
			if(arr[i] > arr[j]) {
				swap(&arr[i], &arr[j]);
			}
		}
	}
	
	for(i = 1; i < n; i += 2) {
		for(j = i + 2; j < n; j += 2) {
			if(arr[i] < arr[j]) {
				swap(&arr[i], &arr[j]);
			}
		}
	}
	
	for(i = 0; i < n; i++) {
		printf("%d ", arr[i]);
	}
	
	return 0;
}


