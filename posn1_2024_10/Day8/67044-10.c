#include <stdio.h>

char str[100000], sub[10000];

int main() {
	
	int i, j, k, c;
	char *p, *q;
	p = str;
	q = sub;
	
	scanf("%s %s", p, q);
	
	for(i = 0; i < strlen(p) - strlen(q); i++) {
		c = 1;
		for(j = 0; j < strlen(q); j++) {
			if(*(p+i+j) != *(q+j)) {
				c = 0;
				break;
			}
		}
		if(c) {
			printf("%d", i+1);
			return 0;
		}
	}
	printf("no");
	
	return 0;
}
