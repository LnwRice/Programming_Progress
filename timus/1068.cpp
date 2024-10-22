#include <stdio.h>

int main() {
	
	int n, ans, i;
	
	scanf("%d", &n);
	
	ans = 0;
	
	if(n > 0) {
		for(i = 1; i <= n; i++) {
			ans = ans + i;
		}
	}
	else if(n < 1) {
		for(i = 1; i >= n; i--) {
			ans = ans + i;
		}
	}
	
	printf("%d\n", ans);
	
	return 0;
	
}
