#include <stdio.h>

int arr[25001];
int tmp[25001];

void merge(int begin, int end) {
	int i, j, k;
	int mid;
	if(begin >= end) {
		return;
	}
	mid = (begin + end) / 2;
	merge(begin, mid);
	merge(mid + 1, end);
	
	for(i = begin, j = begin, k = mid + 1; j <= mid && k <= end; ) {
		if(arr[j] < arr[k]) {
			tmp[i] = arr[j];
			i++;
			j++;
		} else {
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
	
	for(i = begin; i <= end; i++) {
		arr[i] = tmp[i];
	}
		
}

int main() {
	
	int i, j, k, c, n;
	
	scanf("%d", &n);
	
	for(i = 0; i < n; i++) {
		scanf("%d", &arr[i]);
	}
	
	merge(0, n - 1);
	
	for(i = n - 1; i >= 0; i--) {
		printf("%d\n", arr[i]);
	}
	
	return 0;
}