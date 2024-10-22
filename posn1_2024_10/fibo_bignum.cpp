#include <stdio.h>

int arr[501][100], len[501];

void sum(int a, int b, int c) {
	int i, j, k;
	for(i = 0; i < len[a] || i < len[b]; i++) {
		arr[c][i] = arr[a][i] + arr[b][i];
		if(arr[c][i] > 9) {
			arr[c][i+1] += arr[c][i]/10;
			arr[c][i] %= 10;
			len[c] = i + 1;
		}
	}
	
	if(len[c] == 0 || len[c] < len[a]) {
		len[c] = len[a];
		if(len[c] < len[b]) {
			len[c] = len[b];
		}
	}
	
}

int main() {
	
	int i, j, k, n;
	
	len[0] = 1;
	arr[1][0] = 1;
	len[1] = 1;
	arr[2][0] = 1;
	len[2] = 1;
	
	scanf("%d", &n);
	
	for(i = 3; i <= n; i++) {
		sum(i-2, i-1, i);
	}
	
	for(i = len[n] - 1; i >= 0; i--) {
		printf("%d", arr[n][i]);
	}
	
	return 0;
}
