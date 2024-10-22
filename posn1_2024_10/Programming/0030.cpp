#include <stdio.h>
#include <string.h>
char str[1000001];

void three() {
	int len = strlen(str);
	int i, j, k, c = 0;
	for(i = 0; i < len; i++) {
		c += str[i] - '0';
		c %= 3;
	}
	printf("%d ", c);
}

void eleven() {
	int len = strlen(str);
	int i, j, k, c = 1, d = 0;
	for(i = len-1; i >= 0; i--) {
		c %= 11;
		d = ((d + ((str[i] - '0') * c)) % 11);
		c *= 10;
	}
	printf("%d", d);
}

int main() {
	
	int i, j, k;
	
	scanf("%s", str);
	
	three();
	eleven();
	
	return 0;
}
