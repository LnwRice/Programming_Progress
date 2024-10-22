#include <stdio.h>

int arr[10], sum[10][10];

int main() {
	
	int i, j, k, l, m, n, all, c;
	
	all = 0;
	for(i = 0; i < 9; i++) {
		scanf("%d", &arr[i]);
		all = all + arr[i];
	}
	
	for(i = 0; i < 9; i++) {
		for(j = i; j < 9; j++) {
			sum[i][j] = arr[i] + arr[j];
			c = all - sum[i][j];
			if(c == 100) {
				for(k = 0; k < 9; k++) {
					if(k == i || k == j) {
						k++;
					}
					if(k == i || k == j) {
						k++;
					}
					if(k >= 9) {
						break;
					}
					//printf("%d ", k);
					printf("%d\n", arr[k]);
				}
				return 0;
			}
		}
	}
	
	return 0;
}
