#include <stdio.h>

char path[10000], str[4];
int table[101][101];

int main() {
	
	int i, j, k, n, m;
	
	scanf("%d %d", &n, &m);
	
	for(i = 0; i < 4; i++) {
		for(j = 0; j < m; j++) {
			scanf("%s", str);
			path[i+(j*4)] = str[0];
		}
	}
	/*
	for(i = 0; i < m*4; i++) {
		printf("i = %c\n", path[i]);
	}
	*/
	table[0][0] = 8;
	table[0][n-1] = 5;
	table[n-1][0] = 7;
	table[n-1][n-1] = 6;
	
	for(i = 0; i < m*4; i++) {
		
	}
	
	
	
	return 0;
}
