#include <stdio.h>

int score[101], arr[20];

int main() {
	
	int i, j, k, n = 10;
	
	for(i = 0; i < n; i++) {
		scanf("%d", &arr[i]);
		if(arr[i] < 0 || arr[i] > 100) {
			printf("Invalid input\n");
			return 0;
		}
		score[arr[i]]++;
	}
	
	for(i = 0; i <= 100; i++) {
		if(score[i] == 0) {
			continue;
		}
		printf("score %d : %d\n", i, score[i]);
	}
	
	return 0;
}
