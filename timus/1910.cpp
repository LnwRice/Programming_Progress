#include <stdio.h>

int t[2400];

int main() {
	
	int i, j, n, c, M, sp, nu, Msp, a;

	scanf("%d", &n);

	M = 0;
	sp = 0;
	c = 1;
	
	//scanf("%d", &t[0]);
	
	for(i = 1; i <= n; i++) {
		scanf("%d", &t[i]);
	}
	
	for(i = 2; i <= n; i++) {
		
		if(t[i] == t[i-1]) {
			c++;
		} else {
			if(M < c) {
				M = c;
				Msp = i;
				nu = t[i];
			}
			c = 1;
		}
		
	}
	
	a = M*nu;
	
	printf("%d ", a);
	
	a = ((Msp - M) / 2) + 1 + Msp - M;
	
	printf("%d\n", a);
	
	return 0;
	
}
