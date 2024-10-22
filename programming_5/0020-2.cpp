#include <stdio.h>

int arr[6];

int main() {
	
	int i, j, n, M, k, c, Mi;
	
	for(i = 1; i <= 5; i++) {
		for(j = 1; j <= 4; j++) {
			scanf("%d", &n);
			arr[i] = arr[i] + n;
		}
	}
	
	Mi = 1;
	M = arr[1];
	for(i = 2; i <= 5; i++) {
		if(M < arr[i]) {
			Mi = i;
			M = arr[i];
		}
	}
	
	printf("%d %d", Mi, M);
	
	return 0;
}
