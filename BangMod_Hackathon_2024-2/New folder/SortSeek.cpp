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
	
	int i, j, k, n, m, c = -1;
	
	scanf("%d", &n);
	for(i = 0; i < n; i++) {
		scanf("%d", &arr[i]);
	}
	scanf("%d", &m);
	//printf("%d\n", m);
	merge(0, n);
	//printf("pass");
	for(i = 0; i < n; i++) {
		//printf("i = %d ", i);
		printf("%d ", arr[i]);
		if(arr[i] == m && c == -1) {
			c = i + 1;
		}
	}
	printf("\n");
	if(c == -1) {
		printf("Not Found\n");
		return 0;
	}
	printf("%d\n", c);
	
	return 0;
}
