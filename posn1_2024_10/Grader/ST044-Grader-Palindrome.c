#include <stdio.h>

int arr[200000];

int main() {
	
	int i, j, k, n, c = 1;
	
	scanf("%d", &n);
	
	for(i = 0; i < n; i++) {
		scanf("%d", &arr[i]);
	}
	
	for(i = 0, j = n-1; i < j; i++, j--) {
		if(arr[i] != arr[j]) {
			c = 0;
			break;
		}
	}
	
	if(c) {
		printf("YES");
	}
	else {
		printf("NO");
	}
	
	return 0;
}
