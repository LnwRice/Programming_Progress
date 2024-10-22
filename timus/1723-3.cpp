#include <stdio.h>

char str[51], tmp[27];

int main() {
	
	int i, j, k, M = 0, index;
	scanf("%s", str);
	
	for(i = 0; str[i] != 0; i++) {
		tmp[str[i] - 'a']++;
	}
	
	for(i = 0; i < 26; i++) {
		if(M < tmp[i]) {
			M = tmp[i];
			index = i;
		}
	}
	
	printf("%c", index + 'a');
	
	return 0;
}
