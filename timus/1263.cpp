#include <stdio.h>

int arr[120000];

double t[120000];

int main() {
	
	int i, j, k, n, m;
	
	double ans;
	
	scanf("%d %d", &n, &m);
	
	for(i = 1; i <= m; i++) {
		scanf("%d", &arr[i]);
		t[arr[i]]++;
	}
	/*
	for(i = 1; i <= n; i++) {
		printf("%d\n", t[i]);
	}
	*/
	for(i = 1; i <= n; i++) {
		ans = t[i] * 100 / m;
		//printf("%d\n", ans);
		printf("%.2lf%%\n", ans);
	}
	
	return 0;
	
}
