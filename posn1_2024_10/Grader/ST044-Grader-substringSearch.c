#include <stdio.h>

char str[100000], sub[10000];

int main() {
	
	int i, j, k, c, count = 0;
	
	scanf("%s %s", str, sub);
	
	for(i = 0; i < strlen(str) - strlen(sub) + 1; i++) {
		c = 1;
		for(j = 0; j < strlen(sub); j++) {
			if(str[i+j] != sub[j]) {
				c = 0;
				break;
			}
		}
		if(c) {
			count++;
		}
	}
	if(count) {
		printf("YES\n%d", count);
		return 0;
	}
	printf("NO\n");
	
	return 0;
}
