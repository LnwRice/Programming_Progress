#include <stdio.h>

char str[100000], sub[10000];

int main() {
	
	int i, j, k, c;
	
	scanf("%s %s", str, sub);
	
	for(i = 0; i < strlen(str) - strlen(sub); i++) {
		c = 1;
		for(j = 0; j < strlen(sub); j++) {
			if(str[i+j] != sub[j]) {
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
