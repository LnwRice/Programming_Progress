#include <stdio.h>

int arr[12000];

int main() {
	
	int i, j, k, n, m, droid, c, unused, ans;
	
	scanf("%d %d", &n, &m);
	
	for(i = 0; i < n; i++) {
		scanf("%d", &arr[i]);
	}
	
	droid = n * m;
	
	c = 0;
	unused = 0;
	for(i = 0; i < n; i++) {
		if(arr[i] <= m) {
			c = c + arr[i];
		}
		else if(arr[i] > m) {
			c = c + m;
			unused = unused + arr[i] - m;
		}
	}
	
	ans = droid - c;
	
	printf("%d %d", unused, ans);
	
	return 0;
}
