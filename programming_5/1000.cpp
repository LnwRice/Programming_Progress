#include <stdio.h>

char arr[30001][1001];

int main() {
	
	int i, j, k, c, n, m, l;
	
	scanf("%d %d", &l, &n);
	
	for(i = 0; i < n; i++) {
		scanf("%s", arr[i]);
	}
	
	for(i = 0; i < n-1; i++) {
		c = 0;
		for(j = 0; j < l; j++) {
			if(arr[i][j] == arr[i+1][j]) {
				c++;
			}
		}
		
		if(c < l - 2) {
			break;
		}
	
	}
	
	for(k = 0; k < l; k++) {
		printf("%c", arr[i][k]);
	}
	
	return 0;
}
