#include <stdio.h>

int mana[102], dmg[102];

int arr[102][5002]; 

int max(int a, int b) {
	if(a > b) {
		return a;
	}
	return b;
}

int main() {
	
	int i, j, k, n, m, c;
	
	scanf("%d", &n);
	
	for(i = 1; i <= n; i++) {
		scanf("%d %d", &mana[i], &dmg[i]);
	}
	
	scanf("%d", &m);
	
	for(i = 1; i <= n; i++) {
		for(j = 1; j <= m; j++) {
			arr[i][j] = max(arr[i][j - 1], arr[i - 1][j]);
			if(j - mana[i] >= 0) {
				arr[i][j] = max(arr[i][j], arr[i - 1][j - mana[i]] + dmg[i]);
			}
		}
	}
	
	printf("%d\n", arr[n][m]);
	
	return 0;
}
