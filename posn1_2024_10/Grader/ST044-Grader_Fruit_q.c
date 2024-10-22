#include <stdio.h>

int arr[20];

void swap(int* a, int* b) {
	int c;
	c = *a;
	*a = *b;
	*b = c;
}

int main() {
	
	int i, j, k, n, c = 0;
	
	scanf("%d", &n);
	for(i = 0; i < n; i++) {
		scanf("%d", &arr[i]);
	}
	
	for(i = n - 1; i >= 0; i--) {
		for(j = 0; j < i; j++) {
			if(arr[j] > arr[j+1]) {
				swap(&arr[j], &arr[j+1]);
				c++;
			}
		}
	}
	
	for(i = 0; i < n; i++) {
		printf("%d ", arr[i]);
	}
	printf("\n%d", c);
	
	return 0;
}
