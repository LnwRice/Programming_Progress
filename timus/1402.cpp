#include <stdio.h>
#include <math.h>

long long c, sum, la, lb;

int a[30], b[30], ans[30];

int fac(int n) {
	long long result = 1;
	for(int i = 1; i < n; i++) {
		result *= i;
	}
	return result;
}

int cal(int n, int r) {
	return fac(n) / fac(n-r);
}


int main() {
	
	int i, j, k, n, m;
	/*
	a[0] = 1;
	a[1] = 1;
	for(i = 2; i < 22; i++) {
		a[i] = i * a[i - 1] * (i - 1);	
	}
	*/
	scanf("%d", &n);
	
	if(n == 21) {
		n--;
		m = 1;
	}
	
	c = n;
	sum = 0;
	for(i = n - 1; i >= 1; i--) {
		c *= i;
		sum += c;
	}
	
	
	if(m == 1) {
		c *= i;
		printf("%lld", c);
		la = 0;
		while (c != 0) {
		    a[la] = c % 10;
		    c /= 10;
		    la++;
		}
		lb = 0;
		while (sum != 0) {
		    b[lb] = sum % 10;
		    sum /= 10;
		    lb++;
		}
		
		for(i = 0; i < la; i ++)
	}
	
	printf("%lld", sum);
	
	
	return 0;
}