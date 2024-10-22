#include <stdio.h>

int arr[100][100];

int main() {
	
	int i, j, k, n;
	scanf("%d", &n);
	
	if(n % 2 == 1) {
		n++;
	}
	
	for(i = 0; i <= n; i++) {
		arr[i][0] = 1;
	}
	
	for(i = 1; i <= n; i++) {
		for(j = 1; j <= n; j++) {
			arr[i][j] = arr[i-1][j-1] + arr[i-1][j];
		}
	}
	
	printf("%d", arr[n][(n/2)]);
	
	return 0;
}
