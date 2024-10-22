#include <stdio.h>

int arr[5];

int main() {
	
	int i, j, k, n, c;
	for(i = 0; i < 4; i++) {
		scanf("%d", &arr[i]);
	}
	
	c = arr[3] - arr[2];
	if(c < 0) {
		c *= -1;
		printf("%d", arr[0] + (arr[0] + 2*arr[1]) * c);
		return 0;
	}
	c--;
	printf("%d", 2*arr[1] + (arr[0] + 2*arr[1]) * c);
	
	return 0;
}

//c c w v v v v v c c v v v v v w c c w
