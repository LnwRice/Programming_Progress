#include <stdio.h>

int arr[1002][1002];

int main() {
	
	int i, j, k, m, n, l, c, sum = 0, a;
	double ans;
	
	scanf("%d %d %d %d %d", &n, &m, &l, &k, &c);
	
	for(i = 0; i < n; i++) {
		for(j = 0; j < m; j++) {
			scanf("%d", &arr[i][j]);
			sum += arr[i][j];
		}
	}
	
	ans = 1.0*(sum+(l*k*c))/c;
	a = ans;
	if(a < ans) {
		a++;
	}
	
	printf("%d", a);
	
	return 0;
}
