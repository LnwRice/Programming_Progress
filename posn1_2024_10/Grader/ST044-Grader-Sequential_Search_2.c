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
		printf("YES\n");
		return mid;
	}
	if(mid <= start) {
		printf("NO\n");
		//printf("0");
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
	scanf("%d", &arr[0]);
	for(i = 1; ; i++) {
		scanf("%c", &c);
		if(c == ' ') {
			scanf("%d", &arr[i]);
		}
		if(c == '\n') {
			scanf("%d", &f);
			break;
		}
	}
	
	n = i;
	//printf("%d\n", n);
	
	for(i = 0; i < n; i++) {
		for(j = i + 1; j < n; j++) {
			if(arr[i] > arr[j]) {
				swap(&arr[i], &arr[j]);
			}
		}
	}
	
	d = search(0, n);
	if(d) {
		for(i = d; i < n; i++) {
			if(arr[i] > f) {
				break;
			}
			count++;
		}
		for(i = d - 1; i >= 0; i--) {
			if(arr[i] < f) {
				break;
			}
			count++;
		}
		if(count > 0) {
			printf("%d", count);
		}
	}
	
	
	return 0;
}
