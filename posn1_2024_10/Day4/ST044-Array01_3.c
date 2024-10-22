#include <stdio.h>

int arr[20];

int main() {
	
	int i, j, k, n = 10, sum = 0;
	
	for(i = 0; i < n; i++) {
		scanf("%d", &arr[i]);
		if(arr[i] < 0 || arr[i] > 100) {
			printf("Invalid input\n");
			return 0;
		}
		sum += arr[i];
	}
	
	printf("sum = %d \naverage = %.2lf\n", sum, 1.0*sum/n);
	
	
	return 0;
}
