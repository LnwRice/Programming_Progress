#include <stdio.h>

int arr[100001], len, tmp[100001];

void swap(int* a, int* b) {
	int c = *a;
	*a = *b;
	*b = c;
}

void heap_up(int val) {
	len++;
	arr[len] = val;
	
	for(int i = len; i > 1; i /= 2) {
		if(arr[i] > arr[i/2]) {
			swap(&arr[i], &arr[i/2]);
		}
		else {
			break;
		}
	}
}

void heap_down() {
	printf("%d ", arr[1]);
	tmp[len] = arr[1];
	arr[1] = arr[len];
	arr[len] = 0;
	len--;
	
	int left, right, max;
	for(int i = 1; i <= len; ) {
		left = i * 2;
		right = left + 1;
		max = i;
		
		if(arr[max] < arr[left]) {
			swap(&arr[max], &arr[left]);
			i = left;
		}
		else if(arr[max] < arr[right]) {
			swap(&arr[max], &arr[right]);
			i = right;
		}
		else {
			break;
		}
	}
}

int main() {
	
	int i, j, k, n, c;
	
	scanf("%d", &n);
	for(i = 0; i < n; i++) {
		scanf("%d", &c);
		heap_up(c);
	}
	
	for(i = 0; i < n; i++) {
		heap_down();
	}
	
	printf("\n%d %d", tmp[1], tmp[n]);
	
	return 0;
}
