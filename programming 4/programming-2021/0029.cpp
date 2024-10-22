#include <stdio.h>

int main() {
	
	int x, y, i, ans;
	
	scanf("%d %d", &x, &y);
	
	ans = y/x;
	
	if(y % x != 0) {
		ans++;
	}
	
	printf("%d\n", ans);
	
	return 0;
	
}
