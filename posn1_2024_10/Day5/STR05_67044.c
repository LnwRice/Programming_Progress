#include <stdio.h>

char str[100];

int main() {
	
	int i, j, k, n, len, c;
	
	printf("Enter words : ");
	gets(str);
	
	for(len = 0; str[len] != 0; len++);
	
	printf("Snake case: ");
	for(i = 0; i < len; i++) {
		if(str[i] >= 'A' && str[i] <= 'Z') {
			printf("%c", str[i] - 'A' + 'a');
		}
		else if(str[i] == ' ') {
			printf("_");
		}
		else {
			printf("%c", str[i]);
		}
	}
	
	printf("\nKebab case: ");
	for(i = 0; i < len; i++) {
		if(str[i] >= 'A' && str[i] <= 'Z') {
			printf("%c", str[i] - 'A' + 'a');
		}
		else if(str[i] == ' ') {
			printf("-");
		}
		else {
			printf("%c", str[i]);
		}
	}
	
	c = 0;
	printf("\nCamel case: ");
	for(i = 0; i < len; i++) {
		if(str[i] == ' ') {
			c = 1;
			continue;
		}
		if(i == 0) {
			if(str[i] >= 'A' && str[i] <= 'Z')	str[i] += 32;
			printf("%c", str[i]);
			continue;
		}
		
		if(c) {
			if(str[i] >= 'a' && str[i] <= 'z') {
				str[i] -= 32;
			}
			printf("%c", str[i]);
			c = 0;
		}
		else {
			printf("%c", str[i]);
		}
		
	}
	
	return 0;
}
