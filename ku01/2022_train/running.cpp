#include <stdio.h>

int t[120000];

int main() {
	
	int i, j, n, m, w, ans, k;
	
	ans = 0;
	
	scanf("%d %d", &n, &k);
	
	m = 1000000001;
	
	for(i = 0; i < n; i++) {
		scanf("%d", &t[i]);
		if(m > t[i]) {
			m = t[i];
		}
	}
	
	w = m * (k + 1);
	
	for(i = 0; i < n; i++) {
		if(t[i] * k < w) {
			ans++;
		}
	}
	
	printf("%d", ans);
	
	return 0;
	
}
