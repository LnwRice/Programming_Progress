#include <stdio.h>

int arr[4];

int main() {
	
	int i, j, k, c = 0;
	int n = 3;
	
	for(i = 0; i < n; i++) {
		scanf("%d", &arr[i]);
		while(arr[i] > 1) {
			arr[i] /= 2;
			c++;
		}
	}
	
	printf("%d", c);
	
	return 0;
}
