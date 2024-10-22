#include <stdio.h>

int arr1[200000][12], arr2[240000][240];

int main() {
	
	int i, j, k, m, n, c;
	
	scanf("%d", &n);
	
	for(i = 0; i < n; i++) {
		scanf("%d %d", &arr1[i][0], &arr1[i][1]);
		arr2[arr1[i][0]][arr1[i][1]]++;
	}
	
	for(i = 150; i >= 0; i--) {
		for(j = 150000; j >= 0; j--) {
			if(arr2[j][i] != 0) {
				printf("%d %d\n", j, i);
			}
		}
	}
	
	return 0;
}
