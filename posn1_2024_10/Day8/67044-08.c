#include <stdio.h>

int arr[10] = {18, 20, 32, 2, 0, -5, 15, 102, 90, 1};

void swap(int* a, int* b) {
	int c = *a;
	*a = *b;
	*b = c;
}

int main() {
	
	int i, j, k, n;
	int *p;
	p = arr;
	
	n = 10;
	for(i = 0; i < n; i++) {
		for(j = i + 1; j < n; j++) {
			if(*(p+i) > *(p+j)) {
				swap(p+i, p+j);
			}
		}
	}
	
	for(i = 0; i < n; i++) {
		printf("%d ", *(p + i));
	}
	
	
	return 0;
}
