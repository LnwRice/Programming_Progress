#include <stdio.h>

int arr[6];

int main() {
	
	int i, j, k, n, sum = 0, c = 0;
	
	scanf("%d", &n);
	
	for(i = 0; i < 5; i++) {
		scanf("%d", &arr[i]);
		sum += arr[i];
	}
	
	//printf("%d\n", sum);
	
	if(n > sum) {
		printf("-1");
		return 0;
	}
	
	for(i = 0; i < 5; i++) {
		if(sum - arr[i] == n) {
			//printf("o\n");
			arr[i] = 0;
			c = 1;
			break;
		}
	}
	
	if(sum == n || c == 1) {
		for(i = 0; i < 5; i++) {
			printf("%d ", arr[i]);
		}
		return 0;
	}
	
	printf("-1");
	
	return 0;
}