#include <stdio.h>

char str[100000];
char s[] = "aeiou";

int main() {
	
	int i, j, k, m, n, c;
	
	scanf("%[^\n]", str);
	//puts(str);
	
	for(i = 0; ; i++) {
		if(str[i] == 0) {
			break;
		}
		printf("%c", str[i]);
		if(str[i] >= 'a' && str[i] <= 'z') {
			for(j = 0; j < 5; j++) {
				if(str[i] == s[j]) {
					i += 2;
					break;
				}
			}
		}
	}
	
	
	return 0;
}
