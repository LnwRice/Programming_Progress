#include <stdio.h>

int n, arr[1000];
int tmp[1000];	
	
void merge(int start, int end) {
	
	int i, j, k;
	int mid;
	
	if(start >= end) {
		return;
	}
	
	mid = (start + end) / 2;
	merge(start, mid);
	merge(mid + 1, end);

	//i -> tmp, j -> start, k -> end
	for(i = start, j = start, k = mid + 1; j <= mid && k <= end; ) {
		if(arr[j] < arr[k]) {
			tmp[i] = arr[j];
			i++;
			j++;
		}
		else {
			tmp[i] = arr[k];
			i++;
			k++;
		}
	}
	
	while(j <= mid) {
		tmp[i] = arr[j];
		i++;
		j++;
	}
	while(k <= end) {
		tmp[i] = arr[k];
		i++;
		k++;
	}	
	
	for(i = start; i <= end; i++) {
		arr[i] = tmp[i];
	}
	
}

int main() {
	
	int i, j, k;
	
	scanf("%d", &n);
	
	for(i = 0; i < n; i++) {
		scanf("%d", &arr[i]);
	}
	
	merge(0, n-1);
	
	for(i = 0; i < n; i++) {
		printf("%d ", arr[i]);
	}
	
	return 0;
}
