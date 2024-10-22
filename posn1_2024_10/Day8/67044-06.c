#include <stdio.h>

char str[1000];
char s[] = "aeiou";

int main() {
	
	int i, j, k, c = 0;
	char* p;
	char* q = s;
	p = str;
	scanf("%s", p);
	
	for(i = 0; *(p + i) != 0; i++) {
		for(j = 0; j < 5; j++) {
			if(*(p + i) == *(q + j)) {
				c++;
				break;
			}
		}
	}
	
	printf("%d", c);
	
	return 0;
}
