#include <stdio.h>

char str[1000];

int main() {
	
	int i;
	
	gets(str);
	
	for(i = 0; str[i] != 0; i++) {
		if(str[i] <= 'Z' && str[i] >= 'A') {
			printf("%c", str[i]-'A'+'a');
		}
		else if(str[i] <= 'z' && str[i] >= 'a') {
			printf("%c", str[i]-'a'+'A');
		}
		else {
			printf("%c", str[i]);
			//printf("Invalid input");
		}
	}
	
	return 0;
}
