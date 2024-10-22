#include <stdio.h>
#include <math.h>

int main() {
	
	int i, j, k, n;
	long long c, ans, r;
	
	scanf("%d", &n);
	
	if(n % 2 == 0) {
		n--;
	}
	
	c = n / 2;
	
	ans = 1;
	for(i = c + 2; i <= n; i++) {
		ans *= i;
		//printf("%d %d\n", i, ans);
	}
	
	r = 1;
	for(i = 1; i <= c; i++) {
		r *= i;
	}
	//printf("%d", r);
	ans /= r;
	ans *= 2;
	
	printf("%lld", ans);
	
	return 0;
}