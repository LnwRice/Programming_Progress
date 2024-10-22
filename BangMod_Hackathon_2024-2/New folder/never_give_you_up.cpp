#include <stdio.h>

int arr[120000];

void merge(int start, int end) {
	int i, j, k, mid;
	mid = (start + end) / 2;
	//printf("%d %d %d\n", start, end, mid);
	if(mid <= start || mid == end) {
		return;
	}
	merge(start, mid);
	merge(mid, end);
	int tmp[end-start+1];
	
	for(i = start, j = mid, k = 0; i < mid && j < end; ) {
		if(arr[i] <= arr[j]) {
			tmp[k] = arr[i];
			k++;
			i++;
		}
		else {
			tmp[k] = arr[j];
			k++;
			j++;
		}
	}
	
	while(i < mid) {
		tmp[k] = arr[i];
		k++;
		i++;
	}
	while(j < end) {
		tmp[k] = arr[j];
		k++;
		j++;
	}
	
	for(i = start, k = 0; i < end; i++, k++) {
		arr[i] = tmp[k];
	}
	return;
}


int main() {
	
	int i, j, k, n, m, mid;
	double sum = 0;
	
	scanf("%d", &n);
	for(i = 0; i < n; i++) {
		scanf("%d", &arr[i]);
	}
	
	merge(0, n);
	/*
	for(i = 0; i < n; i++) {
		printf("%d ", arr[i]);
	}
	*/
	mid = (n + 1) / 2;
	if(n % 2 == 1) {
		printf("%d.00", arr[mid - 1]);
		return 0;
	}
	
	sum = arr[mid] + arr[mid-1];
	sum = 1.0*sum / 2;
	
	printf("%.2lf", sum);
	
	return 0;
}
