#include <stdio.h>

int arr[1000];

int main() {
	
	int i, j, k, n, c, a;
	
	scanf("%d", &n);
	
	for(i = 0; i < n; i++) {
		scanf("%d", &a);
		arr[a]++;
	}
	
	c = 0;
	for(i = 600; i <= 700; i++) {
		if(arr[i] >= 4) {
			c = c + arr[i]/4;
		}
	}
	
	printf("%d", c);
	
	return 0;
}
