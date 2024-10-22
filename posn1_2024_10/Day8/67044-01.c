#include <stdio.h>
#define n 10

int arr[100];

int main() {
	
	int i, j, k, *p, sum = 0;
	p = arr;
	for(i = 0; i < n; i++) {
		scanf("%d", (p + i));
		sum += *(p + i);
	}
	
	printf("%d", sum);
	
	return 0;
}
