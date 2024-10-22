#include <stdio.h>
#include <math.h>

long long s[11], b[11], i, j, k, m = 1000000001, n;

int diff(int x, int y) {
	return abs(x-y);
}

void run(int i, int so, int bi) {
	if(so == 0) {
		//so = 1;
	}
	//printf("%d %d\n", so, bi);
	if(i > n) {
		//return;
	}
	if(i == n) {
		if(bi > 0 && diff(so, bi) < m) {
			m = diff(so, bi);
		}
		return;
	}
	run(i + 1, so, bi);
	run(i + 1, so * s[i], bi + b[i]);
}

int main() {
	
	int ans;
	
	scanf("%lld", &n);
	
	for(i = 0; i < n; i++) {
		scanf("%lld %lld", &s[i], &b[i]);
	}
	
	run(0, 1, 0);
	
	printf("%lld", m);
	
	return 0;
}