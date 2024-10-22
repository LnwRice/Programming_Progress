#include <stdio.h>

int arr[101];

int main() {
	
	int i, j, k, n, a, b, c, sum = 0;
	
	scanf("%d %d %d", &a, &b, &c);
	arr[a]++;
	arr[b]++;
	arr[c]++;
	
	sum = a + b + c;
	
	if(sum != 100) {
		printf("BUG");
		return 0;
	}
	
	for(i = 100; i > 0; i--) {
		if(arr[i] != 0) {
			if(arr[i] > 1) {
				printf("I DON'T KNOW");
				return 0;
			}
			if(i == a) {
				printf("PAPER");
				return 0;
			}
			if(i == b) {
				printf("SCISSORS");
				return 0;
			}
			if(i == c) {
				printf("ROCK");
				return 0;
			}
		}
	}
	
	return 0;
}