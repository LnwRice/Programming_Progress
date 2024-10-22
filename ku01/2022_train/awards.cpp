#include <stdio.h>

int t[12][1200], s[1200], check_c[1200];

int main() {
	
	int M, n, i, j, k, c, a, b;
	
	scanf("%d", &n);
	
	b = 0;
	c = 0;
	
	for(i = 1; i <= n; i++) {
		scanf("%d", &t[1][i]);
		s[t[1][i]] = 1;
	}
	for(i = 1; i <= n; i++) {
		
		scanf("%d", &t[2][i]);
		
		s[t[2][i]] = 1;
		
		b = b + t[2][i];
		
		if(t[2][i] == 0) {
			c++;
		}
		
	}
	
	a = t[1][1];
	if(a == 0) {
		c++;
	}
	
	M = 1;
	//M = agent of c
	for(i = n*2; i > 0; i--) {	
		//check how many 0
		if(s[i] == 0) {
			check_c[M] = check_c[M-1] + i;
			M++;
		}
		
	}
	//a + t[1][i], b = b - t[2][i-1]
	
	M = a + b + check_c[c];
	
	//a + b + cheak_c[c], if t[2][i-1] = 0 -> c--, if t[1][i] = 0 -> c++
	for(i = 2; i <= n; i++) {
		a = a + t[1][i]; 
		b = b - t[2][i-1];
		if(t[2][i-1] == 0) {
			c--;
		}
		if(t[1][i] == 0) {
			c++;
		}
		if(M < a + b + check_c[c]) {
			M = a + b + check_c[c];
		}
		//printf("%d a = %d %d b = %d %d %d c = %d %d\n", i, a, t[1][i], b, t[2][i-1], M, c, check_c[c]);
	}

	printf("%d", M);
	
	return 0;
	
}
