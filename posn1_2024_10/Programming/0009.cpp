#include <stdio.h>

int arr[10];
char str[10];

void swap(int* a, int* b) {
	int c;
	c = *a;
	*a = *b;
	*b = c;
}

int main() {
	
	int i, j, k;
	int n = 3;
	for(i = 0; i < n; i++) {
		scanf("%d", &arr[i]);
	}
	scanf("%s", str);
	
	for(i = 0; i < n; i++) {
		for(j = i; j < n; j++) {
			if(arr[i] > arr[j]) {
				swap(&arr[i], &arr[j]);
			}
		}
	}
	
	for(i = 0; i < n; i++) {
		printf("%d ", arr[str[i] - 'A']);
	}
	
	return 0;
}
