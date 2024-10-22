#include <stdio.h>

char arr[10000];

int main() {
	
	int i, j, k, m, n, c = 0;
	char *p;
	p = arr;
	scanf("%s", p);
	
	for(i = 0; i < strlen(p); i++) {
		if(*(p + i) % 2 == 1) {
			c++;
		}
	}
	
	printf("%d", c);
	
	return 0;
}
