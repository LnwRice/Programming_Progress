#include <stdio.h>

char table[240][240], ans[240][240], w[240][240];

int main() {
	
	int i, j, n, c;
	
	scanf("%d", &n);
	
	for(i = 0; i < n; i++) {
		
		scanf("%s", table[i]);
		
	}
	
	for(i = 0; i < n; i++) {
		
		c = 0;
		
		for(j = 0; j < n; j++) {
			
			if(table[i][j] == '#'){
				c++;
			}
			
		}
		
		for(j = 0; j < c; j++ ) {
			
			ans[i][j] = '#';
			
		}
		
	}
	
	for(i = 0; i < n; i++) {
		
		c = 0;
		
		for(j = n-1; j >= 0; j--) {
			
			if(ans[j][i] == '#'){
				c++;
			}
			
		}
		
		for(j = n-1; j >= n-c; j--) {
			
			w[j][i] = '#';
			
		}
		
	}
	
	//printf("\n");
	
	for(i = 0; i < n; i++) {
		
		//printf("%s\n", w[i]);
		
		for(j = 0; j < n; j++) {
			
			if(w[i][j] != '#') {
				w[i][j] = '.';
			}
						
		}

		printf("%s\n", w[i]);

	}
	
	return 0;
	
} 
