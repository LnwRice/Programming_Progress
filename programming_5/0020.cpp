#include <stdio.h>

int arr[6];

int main() {
	
	int i, j, k, n, m, c, M, Mi;
	
	for(i = 1; i <= 5; i++) {
		//printf("i = %d\n", i);
		for(j = 1; j <= 5; j++) {
			//printf("  j = %d\n", j);
			if(i != j) {
				scanf("%d", &n);
				arr[j] = arr[j] + n;
				//printf("  arr[%d] = %d\n", j, arr[j]);
			}
		}
	}
	
	for(i = 1; i <= 5; i++) {
		printf("%d\n", arr[i]);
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
