#include <stdio.h>

int main() {
	
	char c;
	int i, j, k;
	
	scanf("%c", &c);
	
	if(c >= 'a' && c <= 'z') {
		c -= 32;
	}
	else if(c < 'A' || c > 'Z') {
		printf("Invalid input\n");
		return 0;
	}
	
	for(i = c; i >= 'A'; i--) {
		printf("%c ", i);
	}
	
	return 0;
}
