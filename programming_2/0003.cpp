#include <stdio.h>

int M[200][200];

int main() {
	
	int m, n, i, j, x, k, l;
	
	scanf("%d %d", &m, &n);
	
	i = 1;
	
	while(i <= m) {
		
		j = 1;
		
		while(j <= n) {
			
			scanf("%d", &M[i][j]);
			
			j++;
			
		}
		
		i++;
		
	}
	
	i = 1;
	
	while(i <= m) {
		
		j = 1;
		
		while(j <= n) {
			
			scanf("%d", &x);
			
			M[i][j] = M[i][j] + x;
			
			printf("%d", M[i][j]);
					
			if(j != n) {
				
				printf(" ");
				
			}
			else {
				
				printf("\n");
				
			}
			
			j++;
			
		}
		
		i++;
		
	}
	
	return 0;
	
}
