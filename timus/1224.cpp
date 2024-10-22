#include <stdio.h>

int main() {
	
	long long n, m, a;
	
	scanf("%lld %lld", &n, &m);
	
	n = (n*2)-2;
	m = (m*2)-1;
	
	a = n;
	if(m < n) {
		a = m;
	}
	
	printf("%lld", a);
	
	return 0;
}
