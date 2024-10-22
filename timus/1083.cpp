#include <stdio.h>

char table[100];

int main() {
	
	int i, j, n, k, m, ans, a;
	
	scanf("%d %s", &n, table);
	
	for(k = 0; table[k] != 0; k++);
	
	/*
	check k
	printf("%d", k);
	/**/
	
	/*
	TK T^T
	m = n % k;
	
	if(n % k == 0) {
		m = k;
	}
	/*
	printf("m = %d\n", m);
	/**/
	/*
	ans = n;
	
	for(i = 1; i < 21; i++) {
		
		if(n - (i*k) < m) {
			break;
		}
		//printf("%d\n", n - (i*k));
		ans = ans * (n - (i * k));
		
	}
	/**/
	ans = 1;
	
	for( ; n > 0; n = n - k) {
		ans = ans * n;
	}
	
	printf("%d", ans);
	
	return 0;
	
}
