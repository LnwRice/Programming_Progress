#include <stdio.h>

char str[10000];
char s[10] = {'a', 'e', 'i', 'o', 'u'};

int main() {
	
	int n = 0, c = 0, v = 0, len, i, check;
	
	gets(str);
	
	for(len = 0; str[len] != 0; len++) {
		if(str[len] >= 'A' && str[len] <= 'Z') {
			str[len] = str[len] - 'A' + 'a';
		}
		if(str[len] >= '0' && str[len] <= '9') {
			n++;
		}
		else if(str[len] >= 'a' && str[len] <= 'z') {
			check = 1;
			for(i = 0; i < 5; i++) {
				if(str[len] == s[i]) {
					check = 0;
					v++;
					break;
				}
			}
			/*
			if(check) {
				c++;
			}
			*/
			c++;
		}
	}
	
	printf("number : %d\ncharacter : %d\nvowel : %d", n, c, v);
	
	return 0;
}
