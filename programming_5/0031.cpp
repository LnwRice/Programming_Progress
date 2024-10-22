#include <stdio.h>

int arr[4];
int tmp[4];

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
	
	int i, j, k, n, ans, c;
	
	scanf("%d %d %d", &arr[0], &arr[1], &arr[2]);
	
	c = 0;
	while(arr[0] != 1 || arr[1] != 1 || arr[2] != 1) {
		merge(0, 2);
		if(arr[2] % 2 == 1) {
			arr[2]--;
		}
		arr[2] /= 2;
		c++;
	}
	
	printf("%d\n", c);
	
	return 0;
}