#include <stdio.h>

int arr[1000][1000];

int main() {
	
	int i, j, n, m, c;
	
	scanf("%d %d", &n, &m);
	
	c = 0;
	for(i = 0; i < n; i++) {
		for(j = 0; j < m; j++) {
			scanf("%d", &arr[i][j]);
			if(arr[i][j] == 1) {
				c++;
			}
		}
	}
	
	
	printf("%d", c);
	
	return 0;
}
