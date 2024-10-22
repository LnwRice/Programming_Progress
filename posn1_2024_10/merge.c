#include <stdio.h>

int arr[100000], tmp[1000000];

void merge(int start, int end) {
	int i, j, k, mid = (start + end) / 2;
	if(mid <= start) {
		return;
	}
	merge(start, mid);
	merge(mid, end);
	for(i = start, j = mid, k = start; i < mid && j < end; k++) {
		if(arr[i] < arr[j]) {
			tmp[k] = arr[i];
			i++;
		}
		else {
			tmp[k] = arr[j];
			j++;
		}
	}
	while(i < mid) {
		tmp[k] = arr[i];
		i++;
		k++;
	}
	while(j < end) {
		tmp[k] = arr[j];
		j++;
		k++;
	}
	
	for(i = start; i < end; i++) {
		arr[i] = tmp[i];
	}
}

int main() {
	
	int i, j, k, n;	

	scanf("%d", &n);
	
	for(i = 0; i < n; i++) {
		scanf("%d", &arr[i]);
	}
	
	merge(0, n);
	
	for(i = 0; i < n; i++) {
		printf("%d ", arr[i]);
	}

	return 0;
}
