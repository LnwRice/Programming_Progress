#include <stdio.h>

int arr[10000], f, count = 0;

void swap(int* a, int* b) {
	int c = *a;
	*a = *b;
	*b = c;
}

int search(int start, int end) {
	int mid = (start + end) / 2;
	if(f == arr[mid]) {
		printf("YES");
		return mid;
	}
	if(mid <= start) {
		printf("NO");
		return 0;
	}
	if(f < arr[mid]) {
		return search(start, mid);
	}
	else if(f > arr[mid]) {
		return search(mid, end);
	}
}

int main() {
	
	int i, j, k, n, d;
	char c;
	scanf("%d", &n);

	for(i = 0; i < n; i++) {
		scanf("%d", &arr[i]);
	}
	scanf("%d", &f);
	//printf("%d\n", n);
	
	for(i = 0; i < n; i++) {
		for(j = i + 1; j < n; j++) {
			if(arr[i] > arr[j]) {
				swap(&arr[i], &arr[j]);
			}
		}
	}
	
	for(i = 0; i < n; i++) {
		printf("%d", arr[i]);
		if(i < n - 1) {
			printf(" ");
		}
	}
	printf("\n");
	
	d = search(0, n);
	
	
	
	return 0;
}
