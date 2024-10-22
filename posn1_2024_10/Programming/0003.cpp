#include <stdio.h>

int arr[200][200];

int main() {
	
	int n, m, i, j, k, c;
	
	scanf("%d %d", &n, &m);
	
	for(i = 0; i < n; i++) {
		for(j = 0; j < m; j++) {
			scanf("%d", &arr[i][j]);
		}
	}
	
	for(i = 0; i < n; i++) {
		for(j = 0; j < m; j++) {
			scanf("%d", &c);
			arr[i][j] += c;
		}
	}
	
	for(i = 0; i < n; i++) {
		for(j = 0; j < m; j++) {
			printf("%d ", arr[i][j]);
		}
		printf("\n");
	}
	
	return 0;
}
