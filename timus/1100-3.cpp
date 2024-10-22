#include <stdio.h>

#define MAX_N 150001
#define MAX_M 101

int arr1[MAX_N][2], arr2[MAX_N][MAX_M], arr3[MAX_M];

int main() {
	
	int i, j, k, n, m, c;
	
	scanf("%d", &n);
	
	for(i = 0; i < n; i++) {
		scanf("%d %d", &arr1[i][0], &arr1[i][1]);
		//for(j = 0; arr2[j][arr1[i][1]] != 0; j++);
		arr2[arr3[arr1[i][1]]][arr1[i][1]] = arr1[i][0];
		arr3[arr1[i][1]]++;
		//printf("arr2[%d][%d] = %d\n", j, arr1[i][1], arr1[i][0]);
	}

	//printf("\n");

	for(i = 100; i >= 0; i--) {
		//printf("i = %d\n", i);
		for(j = 0; j < arr3[i]; j++) {
			//printf("arr2[%d][%d] != 0\n", j, arr1[i][1]);
			printf("%d %d\n", arr2[j][i], i);
		}
	}
	
	return 0;
}
