#include <stdio.h>

int arr[101][101], arr2[101][101], sum[101][101];

int main() {
	
	int n, m, i, j;
	
	scanf("%d %d", &n, &m);
	
	for(i = 0; i < n; i++) {
		for(j = 0; j < m; j++) {
			scanf("%d", &arr[i][j]);
		}
	}
	for(i = 0; i < n; i++) {
		for(j = 0; j < m; j++) {
			scanf("%d", &arr2[i][j]);
			sum[i][j] += arr[i][j] + arr2[i][j];
		}
	}
	
	for(i = 0; i < n; i++) {
		for(j = 0; j < m; j++) {
			printf("%d ", sum[i][j]);
		}
		printf("\n");
	}
	
	return 0;
}