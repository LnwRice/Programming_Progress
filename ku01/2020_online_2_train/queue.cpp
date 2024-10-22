#include <stdio.h>

int N[200000], L[200000], ans[200000];

int main() {
	
	int n, l, i, j, max;

	scanf("%d %d", &n, &l);

	for(i = 1; i <= n; i++) {
		
		scanf("%d", &N[i]);
		
	}
	
	for(i = 1; i <= l; i++) {
		
		scanf("%d", &L[i]);
		
	}
	
	j = 1;
	
	max = -1;
	
	for(i = 1; i <= l; i++) {
		
		if(max < N[L[i]]) {
			
			max = N[L[i]];
			
		}
		
		if(N[L[i]] > N[L[i] - 1]) {
			
			ans[j] = 0;
			
			j++;
			
		}
		else if(N[L[i]] <= N[L[i] - 1]) {
			
			ans[j] = (max - N[L[i]]) + 1;
			
			j++;
			
		}
		
	}
	
	for(i = 1; i <= l; i++) {
		
		printf("%d\n", ans[i]);	
		
	}
	
	return 0;
	
}
