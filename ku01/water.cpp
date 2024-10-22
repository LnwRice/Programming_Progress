#include <stdio.h>

int t[24][4800];

bool debug = false;

int main() {
	
	int i, j, x, n, l, k;
	
	scanf("%d %d %d", &n, &l, &x);
	
	t[0][x-1] = 1;
	
	for(i = 0; i < n; i++) {
		
		for(j = 0; j < (l*2)-1; j++) {
			
			if(t[i][j] != 0) {
				if(j == 0) {
					t[i+1][j+1] += t[i][j]*2;
				}
				else if(j == (l*2)-2) {
					t[i+1][j-1] += t[i][j]*2;
				}
				else {
					t[i+1][j-1] = t[i+1][j-1] + t[i][j];
					t[i+1][j+1] = t[i+1][j+1] + t[i][j];
				}
				
				if(debug) {
					for(k = 0; k < (l*2)-1; k++) {
						printf("%d ", t[i][k]);
					}
					printf("\n");
				}
				
			}
			
		}
		
	} 
	
	if(debug) {
		
		for(i = 0; i < n; i++) {
			for(j = 0; j < l; j++) {
				printf("%d ", t[i][j]);
			}
			printf("\n");
		}
		
	}
	
	if(n % 2 == 0) {
		for(i = 0; i < (l*2)-1; i = i + 2) {
			printf("%d ", t[n][i]);
		}
	}
	else {
		for(i = 1; i < (l*2)-1; i = i + 2) {
			printf("%d ", t[n][i]);
		}
	}
	
	
	/*for(i = 0; i < (l*2)-1; i = i + 2) {
		printf("%d ", t[n][i]);
	}
	*/
	return 0;
	
}
