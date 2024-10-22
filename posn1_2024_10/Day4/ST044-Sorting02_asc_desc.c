#include <stdio.h>

#define MAX 2000000000

int arr[20];

void swap(int* a, int* b) {
	int c;
	c = *b;
	*b = *a;
	*a = c;
}

int main() {
	
	int i, j, k, n = 10, m, index;
	
	printf("input: ");
	for(i = 0; i < n; i++) {
		scanf("%d", &arr[i]);
	}
	
	for(i = 0; i < n; i++) {
		m = MAX;
		index = -1;
		for(j = i; j < n; j++) {
			if(m > arr[j]) {
				m = arr[j];
				index = j;
			}
		}
		swap(&arr[i], &arr[index]);
	}
	
	printf("ascending order: ");
	for(i = 0; i < n; i++) {
		printf("%d ", arr[i]);
	}	
	printf("\ndescending  order: ");
	
	for(i = n-1; i >= 0; i--) {
		printf("%d ", arr[i]);
	}
	
	return 0;
}
