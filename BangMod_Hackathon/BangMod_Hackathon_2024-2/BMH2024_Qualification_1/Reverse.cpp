#include <stdio.h>

char str[200000];

int main() {
	
	int i, j, k, n, m, c;
	scanf("%s", str);
	
	for(i = 0; str[i] != 0; i++) {
		c = str[i] - 'a';
		c += 13;
		c %= 26;
		printf("%c", c+'a');
	}
	
	
	return 0;
}
