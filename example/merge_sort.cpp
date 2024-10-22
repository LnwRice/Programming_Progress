#include <stdio.h>

int t[100000], index;
int tmp[100000];

void merge(int begin, int end) {
	
	int i, j, k, mid;
	
	if(begin >= end) {
		return;
	}

	mid = (begin + end) / 2;
	
	merge(begin, mid);
	merge(mid + 1, end);
	
	for(i = begin, j = begin, k = mid + 1; j <= mid && k <= end; ) {
		if(t[j] < t[k]) {
			tmp[i] = t[j];
			i++;
			j++;
		} else {
			tmp[i] = t[k];
			i++;
			k++;
		}
	}
	while(j <= mid) {
		tmp[i] = t[j];
		i++;
		j++;
	}
	while(k <= end) {
		tmp[i] = t[k];
		i++;
		k++;
	}
	
	for(i = begin; i <= end; i++) {
		t[i] = tmp[i];
		//printf("%d ", t[i]);
	}
	//printf("\n");
}

int main() {
	
	int i, n, j;
	
	scanf("%d", &n);
	for(i = 0; i < n; i++) {
		scanf("%d", &t[i]);
	}
	
	merge(0, n - 1);
	
	for(i = 0; i < n; i++) {
		printf("%d ", t[i]);
	}
	
	return 0;
	
}
