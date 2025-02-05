#include <stdio.h>

#define MAX 1024

int map[MAX][MAX], count[MAX][MAX], tmp[MAX][MAX];

void show(int arr[][1024], int n, int m) {
	int i, j;
	for(i = 0; i < n; i++) {
		for(j = 0; j < m; j++) {
			printf("%2d ", arr[i][j]);
		}
		printf("\n");
	}
}

int fast_read() {
	int x = 0;
	char c = getchar();
	
	while(c < '0' || c > '9') {
		c = getchar();
	}
	while(c >= '0' && c <= '9') {
		x = (x << 3) + (x << 1);
		x += c - '0';
		c = getchar();
	}
	return x;
}

int main() {
	
	int i, j, k, n, m, p, c, len, M = 0, x, y;
	
	scanf("%d %d", &n, &m);
	scanf("%d", &p);
	for(i = 0; i < n; i++) {
		c = 0;
		for(j = 0; j < m; j++) {
			map[i][j] = fast_read();
			c += map[i][j];
			if(j - p >= 0) {
				c -= map[i][j-p];
			}
			count[i][j] = c;
		}
	}
	
	//show(count, n, m);
	
	for(i = p - 1; i < m; i++) {
		c = 0;
		for(j = 0; j < n; j++) {
			c += count[j][i];
			if(j - p >= 0) {
				c -= count[j-p][i];
			}
			if(M < c) {
				M = c;
				x = j;
				y = i;
			}
			tmp[j][i] = c;
		}
	}
	//show(tmp, n, m);
	
	printf("%d\n", M);
	//printf("%d %d\n", x, y);
	
	return 0;
}
