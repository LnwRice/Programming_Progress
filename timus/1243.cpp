#include <stdio.h>

char arr[100];

int main() {
	
	int i, j, k, n, m, c, l, s;
	
	scanf("%s", arr);
	
	c = 0;
	for(i = 0; arr[i] != 0; i++) {
		c = ((c * 10) + arr[i] - 48) % 7;
	}
	
	printf("%d", c);
	
	return 0;
}
