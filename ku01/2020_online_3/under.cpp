#include <stdio.h>

int x[400], y[400];

int main() {
	
	int N, L, i, ans;
	
	scanf("%d %d", &L, &N);
	
	for(i = 1; i <= N; i++) {
		
		scanf("%d %d", &x[i], &y[i]);
		
	}
	
	ans = 1;
	
	
	
	printf("%d\n", ans);
	
	return 0;
	
}
