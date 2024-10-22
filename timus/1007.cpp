#include <stdio.h>

int arr[3];

int main() {
	
	int n, c, i;
	
	while(1) {
		scanf("%d", &n);
		
		if(n == -1) {
			break;
		}
		
		arr[0] = 1;
		arr[1] = 0;
		arr[2] = 1;
		
		for(i = 1; i <= n; i++) {
			c = arr[1];
			arr[1] = arr[2];
			arr[2] = arr[2] + c + 1;
		}
		printf("%d %d\n", arr[2], arr[2] + arr[1] + 1);
	}
	
	return 0;
} 
