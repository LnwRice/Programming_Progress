#include <stdio.h>

char str[1000], str2[1000];

int main() {
	
	int i, j, k, *p, *p2;
	p = str;
	scanf("%s", p);
	
	p2 = str2;
	for(i = 0; *(p + i) != 0; i++) {
		*(p2 + i) = *(p + i);
	}
	
	printf("%s", p2);
	
	return 0;
}
