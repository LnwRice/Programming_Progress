#include <stdio.h>

int arr[150001][2];

int main() {
	
	int i, j, k, n, m, s, a, b;
	
	scanf("%d", &n);
	
	for(i = 0; i < n; i++) {
		scanf("%d %d", &arr[i][0], &arr[i][1]);
		if(arr[i][1] == 100) {
			printf("%d %d\n", arr[i][0], arr[i][1]);
		}
	}
	
	for(i = 99; i >= 0; i--) {
		for(j = 0; j < n; j++) {
			if(arr[j][1] == i) {
				printf("%d %d\n", arr[j][0], arr[j][1]);		
			}
		}
	}
	
	return 0;
}
