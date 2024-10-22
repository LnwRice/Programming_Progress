#include <stdio.h>

int arr[20];

void swap(int* a, int* b) {
	int c;
	c = *a;
	*a = *b;
	*b = c;
}

int main() {
	
	int i, j, k;
	int n = 10;
	
	printf("Input data:\n");
	for(i = 0; i < n; i++) {
		scanf("%d", &arr[i]);
	}
	
	for(i = n - 1; i >= 0; i--) {
		for(j = 0; j < i; j++) {
			if(arr[j] > arr[j+1]) {
				swap(&arr[j], &arr[j+1]);
			}
		}
	}
	
	printf("Sorted data:\n");
	for(i = 0; i < n; i++) {
		printf("%d ", arr[i]);
	}
	
	return 0;
}
