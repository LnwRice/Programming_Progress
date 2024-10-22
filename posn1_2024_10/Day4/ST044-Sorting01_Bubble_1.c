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
	
	for(i = 0; i < n; i++) {
		for(j = i + 1; j < n; j++) {
			if(arr[i] > arr[j]) {
				swap(&arr[i], &arr[j]);
			}
		}
	}
	
	printf("Sorted data:\n");
	for(i = 0; i < n; i++) {
		printf("%d ", arr[i]);
	}
	
	return 0;
}
