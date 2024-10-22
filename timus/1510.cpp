#include <stdio.h>

int arr[500001];
int tmp[500001];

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
	
	int i, j, k, n, c;
	
	scanf("%d", &n);
	
	for(i = 0; i < n; i++) {
		scanf("%d", &arr[i]);
	}
	
	if(n == 1) {
		printf("%d\n", arr[0]);
	}
		
	merge(0, n - 1);
	
	c = 0;
	for(i = 1; i < n; i++) {
		if(arr[i] == arr[i - 1]) {
			c++;
		}
		else {
			c = 0;
		}
		if(c >= n / 2) {
			printf("%d\n", arr[i-1]);
			return 0;
		}
	}
	
	return 0;
}