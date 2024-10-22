#include <stdio.h>

int arr[7][9];

int main() {
	
	int i, j, k, n, m, birth, a, b, sum = 0;
	scanf("%d %d %d", &n, &m, &birth);
	for(i = 0; i < n + m - 1; i++) {
		if(i >= m - 1) {
			arr[i/7][i%7] = i - m + 2;
			if(i - m + 2 == birth) {
				a = i/7;
				b = i%7;
			}
		}
	}
	/*
	for(i = 0; i < 5; i++) {
		for(j = 0; j < 7; j++) {
			printf("%3d", arr[i][j]);
		}
		printf("\n");
	}
	*/
	if(a - 1 >= 0) {
		sum += arr[a-1][b];
	}
	if(b - 1 >= 0) {
		sum += arr[a][b-1];
	}
	sum += arr[a+1][b];
	sum += arr[a][b+1];
	
	printf("%d", sum);
	
	return 0;
}
