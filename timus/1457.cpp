#include <stdio.h>

int main() {
	
	long long a, sum;
	
	int i, n;
	
	double ans;
	
	scanf("%d", &n);
	
	sum = 0;
	for(i = 0; i < n; i++) {
		scanf("%lld", &a);
		sum += a;
	}
	
	ans = 1.0 * sum / n;
	
	printf("%.6lf", ans);
	
	return 0;
}