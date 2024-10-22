#include <stdio.h>

int arr[15001];
int tmp[15001];
int s_list[1000001];

void merge(int start, int end) {
	
	int mid;
	int i, j, k;
	
	if(start >= end) {
		return;
	}
	
	mid = (start + end) / 2;
	merge(start, mid);
	merge(mid + 1, end);
	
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

void search(int start, int end) {
	
}

int main () {
	
	int n, i, j, k, c, m, count, start, end, mid;
	
	scanf("%d", &n);
	
	for(i = 0; i < n; i++) {
		scanf("%d", &arr[i]);
	}
	
	merge(0, n-1);
	/*
	for(i = 0; i < n; i++) {
		printf("%d ", arr[i]);
	}
	*/
	
	scanf("%d", &m);
	
	count = 0;
	for(i = 0; i < m; i++) {
		scanf("%d", &s_list[i]);

		start = 0;
		end = n-1;
		j = (start + end)/2;
		//printf("%d %d %d", start, end, j);
		while(start <= end) {

			if(s_list[i] < arr[j]) {
				end = j-1;
				j = (start + end)/2;
			}
			else if(s_list[i] > arr[j]){
				start = j+1;
				j = (start + end)/2;
			}
			
			if(s_list[i] == arr[j]) {
				count++;
				break;
			}
			
			if(j >= end || j <= start) {
				break;
			}
		}
		
	}
	
	printf("%d\n", count);
	
	return 0;
}
