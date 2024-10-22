#include <stdio.h>

int main() {
	
	int n, k;
	
	scanf("%d %d", &n, &k);
	
	printf("%c\n%c", k%5+'A', (n+1)%5+'A');
	
	return 0;
}
