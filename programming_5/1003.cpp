#include <stdio.h>

int arr[101];

int main() {
	
	int i, j, k, n, c = 0;
	
	scanf("%d", &n);
	
	arr[0] = 1;
	
	for(i = 0; i <= 100; i++) {
		if(arr[i] != 0) {
			arr[i+6]++;
			arr[i+9]++;
			arr[i+20]++;
		}
	}
	
	for(i = 1; i <= n; i++) {
		if(arr[i] > 0) {
			printf("%d\n", i);
			c++;
		}
	}
	
	if(c == 0) {
		printf("no");
	}
	
	return 0;
}