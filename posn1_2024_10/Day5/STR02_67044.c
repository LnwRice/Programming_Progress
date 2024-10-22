#include <stdio.h>

char str[1000];

int main() {
	
	int i, j, k;
	
	for(i = 0; i < 17; i++) {
		scanf("%c", &str[i]);
		if(i == 0 || i == 5 || i == 11 || i == 14) {
			str[i+1] = '-';
			i++;
		}
	}
	
	printf("%s", str);
	
	return 0;
}
