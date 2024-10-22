#include <stdio.h>
#include <string.h>

char str[100002];

int main() {
	
	int i, j, k, n, c = 0, len;
	
	scanf("%s", str);
	
	len = strlen(str);
	
	for(i = 0, j = len / 2; i < len / 2; i++, j++) {
		if(str[i] != str[j]) {
			c++;
		}
	}
	
	printf("%d", c);
	
	return 0;
}