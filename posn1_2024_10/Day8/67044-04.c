#include <stdio.h>

char str[1000];

int main() {
	
	int i, j, k, n;
	char *p;
	p = str;
	scanf("%s", p);
	
	for(i = 0; (*(p + i)) != 0; i++) {
		if(*(p + i) >= 'a' && *(p + i) <= 'z') {
			*(p + i) = (*(p + i)) - 'a' + 'A';
		}
	}
	
	printf("%s", p);
	
	return 0;
}
