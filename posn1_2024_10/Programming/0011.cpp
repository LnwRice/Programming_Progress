#include <stdio.h>

int arr[100];
int tmp[100];

int main() {
	
	int i, j, k, c = 10;
	int n = 10;
	
	for(i = 0; i < n; i++) {
		scanf("%d", &arr[i]);
		tmp[arr[i] % 42]++;
		if(tmp[arr[i] % 42] > 1) {
			c--;
		}
	}
	printf("%d", c);
	
	return 0;
}
