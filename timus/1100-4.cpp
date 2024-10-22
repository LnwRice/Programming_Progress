#include <stdio.h>

#define MAX_N 150001
#define MAX_M 101

int arr2[MAX_N][MAX_M], arr3[MAX_M];

int main() {
	
	int i, j, k, n, m, c, a, b;
	
	scanf("%d", &n);
	
	for(i = 0; i < n; i++) {
		scanf("%d %d", &a, &b);
		arr2[arr3[b]][b] = a;
		arr3[b]++;
	}

	for(i = 100; i >= 0; i--) {
		for(j = 0; j < arr3[i]; j++) {
			printf("%d %d\n", arr2[j][i], i);
		}
	}
	
	return 0;
}
