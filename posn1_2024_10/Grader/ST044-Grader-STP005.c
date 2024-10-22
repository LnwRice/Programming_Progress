#include <stdio.h>
#include <string.h>

char str[1000];

int tmp[30];

int main() {
	
	int i, j, k;
	scanf("%s", str);
	
	for(i = 0; str[i] != 0; i++) {
		if(str[i] >= 'a' && str[i] <= 'z') {
			str[i] = str[i] - 'a' + 'A';
		}
		tmp[str[i] - 'A']++;
	}
	
	for(i = 0; i < 26; i++) {
		if(tmp[i] == 1) {
			printf("%c", i + 'A');
			return 0;
		}
	}
	
	return 0;
}
