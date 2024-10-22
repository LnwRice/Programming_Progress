#include <stdio.h>
#include <math.h>
#include <string.h>

long long c, la, lb, sum, len_a;

char a[30], b[30], ans[100], r[100], x[30], y[30], z[30];

int tmp[100], len_ans;

void plus(char *a, char *b) {	
	
	int i, j, k, M, c;
	//int len_a;
	int len_b, len_ans;
	
	//len_a = strlen(a);
	//len_b = strlen(b);
	
	M = len_a;
	if(len_b > M) {
		//M = len_b;
	}
	
	len_ans = M - 1;
	
	for(i = 0; i < M; i++) {
		ans[i] += a[i] + b[i];
		c = ans[i] / 10;
		if(c > 0) {
			ans[i] %= 10;
			ans[i+1] += c;
		}
		
	}
	
	//printf("0");
	
	if(ans[M] != 0) {
		//printf("ok");
		len_ans++;
	}
	
	//printf("%d", len_ans);
	
	for(i = len_ans; i >= 0; i--) {
		//printf("1");
		printf("%d", ans[i]);
	}
	
}

void mul(char *a, char *b) {
	
	int i, j, k, M, c;
	int len_a, len_b;
	
	len_a = strlen(a);
	len_b = strlen(b);
	
	printf("%d\n\n", len_a);
	
	for(i = 0; i < len_a; i++) {
		for(j = 0; j < len_b; j++) {
			tmp[i + j] += a[i] * b[j];
		}
	}
	
	M = len_a;
	if(len_b > M) {
		M = len_b;
	}
	
	for(i = 0; i <= M || tmp[i] % 10 > 0; i++) {
		c = tmp[i] / 10;
		if(c > 0) {
			tmp[i] %= 10;
			tmp[i+1] += c;
		}
	}
	
	
	len_ans = 0;
	for(i = len_a + len_b; i >= 0; i--) {
		if(tmp[i] == 0 && len_ans == 0) {
			continue;
		}
		len_ans++;
		r[i] = tmp[i];
	}
	
}

int main() {
	
	int i, j, k, n, m;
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
		len_a = 0;
		for(i = 0; c > 0; i++, len_a++) {
			//printf("%lld\n", c);
			x[i] += c % 10;
			//printf("%d\n", x[i]);
			c /= 10;
			//printf("%lld\n", c);
		}
		
		//printf("/\n");
		
		y[0] = 1;
		y[1] = 2;
		
		//c *= i;
		mul(x, y);
		
		for(i = 0; sum > 0; i++) {
			z[i] += sum % 10;
			sum /= 10;
		}
		
		plus(r, z);
		
		return 0;
	}
	
	printf("%lld", sum);
	
	
	return 0;
}