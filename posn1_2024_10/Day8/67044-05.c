#include <stdio.h> 
#include <string.h>

char str[1001];

int main() {
	
	int i = 0, j, k, n, len, mid;
	char *p, *q;
	p = str;
	scanf("%s", p);
	
	q = &str[strlen(p)-1];
	for(i = 0; p + i < q - i; i++) {
		//printf("%c %c\n", *(p + i), *(q - i));
		if(*(p+i) != *(q-i)) {
			printf("no\n");
			return 0;
		}
	}
	printf("yes\n");
	
	return 0;
}
