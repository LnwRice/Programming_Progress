#include <stdio.h>

char arr[5][5];
char str[5][5];
int x[5], y[5];
int arr2[5][5][5];
int arr3[5][5];
int arr4[5][5];

int main() {
	
	int i, j, k, n, c, l;
	
	c = 0;
	
	for(i = 0; i < 4; i++) {
		scanf("%s", arr[i]);
	}
	for(i = 0; i < 4; i++) {
		scanf("%s", str[i]);
	}
	
	for(j = 0; j < 4; j++) {
		for(k = 0; k < 4; k++) {
			if(arr[j][k] == 'X') {
				x[c] = j;
				y[c] = k;
				c++;
				continue;
			}
		}
	}
	
	
	for(i = 0; i < 4; i++) {
		//printf("%d %d\n", x[i], y[i]);
	}
	
	for(i = 0; i < 4; i++) {
		printf("%c", str[x[i]][y[i]]);
	}
	// 1 0 > 0 2 > 2 3
	// 1 3 > 3 2 > 2 0
	
	for(l = 2; l < 5; l++) {
		for(i = 0; i < 4; i++) {
			c = x[i];
			x[i] = y[i];
			y[i] = 3 - c;
			//printf("\n%d %d\n", x[i], y[i]);
			//printf("%c", str[x[i]][y[i]]);
			arr2[l][x[i]][y[i]] = 1;
		}
		c = 0;
		for(j = 0; j < 4; j++) {
			for(k = 0; k < 4; k++) {
				if(arr2[l][j][k] == 1) {
					x[c] = j;
					y[c] = k;
					c++;
					continue;
				}
			}
		}
		for(i = 0; i < 4; i++) {
			//printf("%d %d\n", x[i], y[i]);
		}
		for(i = 0; i < 4; i++) {
			printf("%c", str[x[i]][y[i]]);
		}		
	}

	
	return 0;
}