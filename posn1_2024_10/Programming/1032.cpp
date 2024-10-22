#include <stdio.h>

int arr[10][10];
int table[10][10];
int check[10], x[10], y[10];

int main() {
	
	int i, j, k, n, m, c;
	
	scanf("%d", &n);
	
	for(i = 0; i < 9; i++) {
		for(j = 0; j < 9; j++) {
			scanf("%d", &arr[i][j]);
		}
	}
	
	for(i = 0; i < n; i++) {
		for(j = 0; j < 9; j++) {
			check[j] = 0;
			x[j] = 0;
			y[j] = 0;
		}
		c = 0;
		for(j = 0; j < 9; j++) {
			for(k = 0; k < 9; k++) {
				scanf("%d", &table[j][k]);
				//c = table[j][k];
				x[j] += table[j][k];
				y[k] += table[j][k];
				check[(j/3)*3+(k/3)] += table[j][k];
				//printf("%d %d %d\n", j, k, (j/3)*3+(k/3));
				if(arr[j][k] != 0 && table[j][k] != arr[j][k]) {
					c = 1;
					//break;
				}
			}
		}
		if(c) {
			continue;
		}
		c = 1;
		for(j = 0; j < 9; j++) {
			if(check[j] != 45 || x[j] != 45 || y[j] != 45) {
				c = 0;
				break;
			}
		}
		if(c) {
			printf("%d\n", i+1);
		}
	}
	printf("END");
	
	return 0;
}
