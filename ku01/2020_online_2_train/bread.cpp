#include <stdio.h>

int M[2000], N[2000], ans[2000000];

int main() {
	
	int w, h, m, n, i, j, k, max, max2;
	
	scanf("%d %d %d %d", &w, &h, &m, &n);
	
	//m, h = || n, w = __
	
	for(i = 1; i <= m; i++) {
		
		scanf("%d", &M[i]);
		
	}
	
	M[i] = w;
	
	for(i = 1; i <= n; i++) {
		
		scanf("%d", &N[i]);
		
	}
	
	N[i] = h;
	
	k = 1;
	
	for(i = 1; i <= (n + 1); i++) {
		
		for(j = 1; j <= (m + 1); j++) {
			
			ans[k] = (M[j] - M[j - 1]) * (N[i] - N[i - 1]);
		
			k++;
			
		}
		
	}
	
	max = -1;
	
	max2 = -1;
	
	for(i = 1; ans[i] != 0; i++) {
		
		if(ans[i] > max) {
			
			if(max > max2 && max2 <= ans[i]) {
				
				max2 = max;
				
			}
			
			max = ans[i];
			
		}
		else if(ans[i] > max2 && ans[i] <= max) {
			
			max2 = ans[i];
			
		}
		
	}
	
	printf("%d %d", max, max2);
	
	return 0;
	
}
