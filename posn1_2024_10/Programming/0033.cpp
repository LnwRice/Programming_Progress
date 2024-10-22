#include <stdio.h>

int arr[1001];
int tmp[10001];

int main() {
	
	int i, j, k, n, M = -1;
	scanf("%d", &n);
	for(i = 0; i < n; i++) {
		scanf("%d", &arr[i]);
		tmp[arr[i]]++;
	}
	
	for(i = 0; i <= 10000; i++) {
		if(tmp[i] > M) {
			M = tmp[i];
		}
	}
	
	for(i = 0; i <= 10000; i++) {
		if(tmp[i] == M) {
			printf("%d ", i);
		}
	}
	
	
	return 0;
}
