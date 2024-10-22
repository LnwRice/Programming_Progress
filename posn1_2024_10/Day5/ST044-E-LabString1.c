#include <stdio.h>
#include <string.h>

char str[10000];
char s[10] = {'A', 'E', 'I', 'O', 'U'};
int vowel[10];

int main() {
	
	int i, j, k, len;
	
	gets(str);
	
	for(len = 0; str[len] != 0; len++);
	
	if(len > 20) {
		printf("-");
		return 0;
	}
	
	for(i = 0; i < len; i++) {
		if(str[i] >= 'a' && str[i] <= 'z') {
			str[i] = str[i] - 'a' + 'A';
		}
		if(str[i] >= 'A' && str[i] <= 'Z') {
			for(j = 0; j < 5; j++) {
				if(str[i] == s[j]) {
					vowel[j]++;
					break;
				}
			}
		}
	}
	
	for(i = 0; i < 5; i++) {
		if(vowel[i] == 0) continue;
		printf("%c%d\n", s[i], vowel[i]);
	}
	//puts(str);
	
	for(i = len-1; i >= 0; i--) {
		printf("%c", str[i]);
	}
	
	return 0;
}
