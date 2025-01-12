#include <stdio.h>
#include <math.h>

char t[1200][1200];

int main() {
	
	int n, i, j, k, l;
	
	n = 5;
	
	for(i = 0; i < n; i++) {
		scanf("%s", t[i]);
	}
	
	t[0][0] = 's';
	
	for(i = 0; i < n - 1; i++) {
		for(j = 0; j < n; j++) {
			
			if(t[i][j + 1] != '#') {
				t[i][j + 1] = 'w';
			}
			if(t[i + 1][j] != '#') {
				t[i + 1][j] = 'w';
			}
			
			for(k = 0; k < n; k++) {
				for(l = 0; l < n; l++) {
					printf("%c", t[k][l]);
				}
				printf("\n");
			}
			printf("\n");
		}
	}
	
	return 0;
	
}
